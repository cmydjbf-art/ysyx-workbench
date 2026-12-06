#include <nvboard.h>
#include <stdio.h>
#include <stdint.h>
#include "Vtop.h"

// NVBoard 的外部声明
void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);
void nvboard_bind_all_pins(Vtop* top);

// ==========================================================
// 🚨 这里是 E5 新增的核心：内存模型与 DPI-C 实现
// ==========================================================
extern "C" {
    // 64KB 内存
    uint8_t M[0x10000] = {0};
    
    // 标志位：判断程序是否结束
    bool program_halted = false;

    // 供 Verilog 调用的读内存函数
    /*int pmem_read(int raddr) {
        raddr = raddr & ~0x3u; // 强制 4 字节对齐
        // 拼装 32 位小端序数据
        return M[raddr] | (M[raddr+1] << 8) | (M[raddr+2] << 16) | (M[raddr+3] << 24);
    }

    // 供 Verilog 调用的写内存函数
    void pmem_write(int waddr, int wdata, char wmask) {
        waddr = waddr & ~0x3u; // 强制 4 字节对齐
        // wmask 表示字节掩码，sw 传 0xF，sb 传 0x1、0x2、0x4 或 0x8
        if (wmask & 0x1) M[waddr+0] = wdata & 0xFF;
        if (wmask & 0x2) M[waddr+1] = (wdata >> 8) & 0xFF;
        if (wmask & 0x4) M[waddr+2] = (wdata >> 16) & 0xFF;
        if (wmask & 0x8) M[waddr+3] = (wdata >> 24) & 0xFF;
    }*/
		int pmem_read(int raddr) {
        raddr = raddr & ~0x3u;
        // 🛡️ 边界保护
        if (raddr < 0 || raddr >= 0x10000) return 0;

        return M[raddr] | (M[raddr+1] << 8) | (M[raddr+2] << 16) | (M[raddr+3] << 24);
    }

    void pmem_write(int waddr, int wdata, char wmask) {
        waddr = waddr & ~0x3u;
        // 🛡️ 边界保护
        if (waddr < 0 || waddr >= 0x10000) return;

        if (wmask & 0x1) M[waddr+0] = wdata & 0xFF;
        if (wmask & 0x2) M[waddr+1] = (wdata >> 8) & 0xFF;
        if (wmask & 0x4) M[waddr+2] = (wdata >> 16) & 0xFF;
        if (wmask & 0x8) M[waddr+3] = (wdata >> 24) & 0xFF;
    }


    // 遇到 ebreak 指令时，Verilog 会调用这个函数通知 C++
    void set_halt() {
        program_halted = true;
    }
}

// ==========================================================
// 主函数
// ==========================================================
int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vtop* top = new Vtop;

    // 1. 初始化 NVBoard
    nvboard_bind_all_pins(top);
    nvboard_init(0);

    // 2. 装载测试程序到内存 M 中
    // 机器码：
    // 0x00: addi x1, x0, 10  -> 0x00A00093
    // 0x04: addi x2, x1, 20  -> 0x01408113
    // 0x08: ebreak           -> 0x00100073
    uint32_t program[] = {
       /* 0x00A00093, 
        0x01408113, 
        0x00100073*/
				/*0x123450b7,
        0x00001137,
        0x002081b3,
        0x00100073*/
				/*0x01400513, 
        0x010000e7, 
        0x00c000e7, 
        0x00c00067, 
        0x00a50513, 
        0x00008067*/
				0x123450b7, // lui x1, 0x12345
        0x67808093, // addi x1, x1, 0x678 (x1 = 0x12345678)
        0x10102023, // sw x1, 256(x0) (存入内存 0x100)
        0x10002103, // lw x2, 256(x0) (x2 = 0x12345678)
        0x10004183, // lbu x3, 256(x0) (读第0字节，x3 = 0x78)
        0x10104203, // lbu x4, 257(x0) (读第1字节，x4 = 0x56)
        0x10204283, // lbu x5, 258(x0) (读第2字节，x5 = 0x34)
        0x10304303, // lbu x6, 259(x0) (读第3字节，x6 = 0x12)
        0x09000393, // addi x7, x0, 0x90 (x7 = 0x90)
        0x107001a3, // sb x7, 259(x0)  (改写第3字节)
        0x0ab00413, // addi x8, x0, 0xab
        0x10800123, // sb x8, 258(x0)  (改写第2字节)
        0x0cd00493, // addi x9, x0, 0xcd
        0x109000a3, // sb x9, 257(x0)  (改写第1字节)
        0x0ef00513, // addi x10, x0, 0xef
        0x10a00023, // sb x10, 256(x0) (改写第0字节)
        0x10002583, // lw x11, 256(x0) (重新读出 x11)
        0x00100073  // ebreak	
    };
    
    // 将机器码写入 M 数组（小端序）
    for (int i = 0; i < sizeof(program)/ sizeof(program[0]); i++) {
        uint32_t inst = program[i];
        int addr = i * 4;
        M[addr]   = inst & 0xFF;
        M[addr+1] = (inst >> 8) & 0xFF;
        M[addr+2] = (inst >> 16) & 0xFF;
        M[addr+3] = (inst >> 24) & 0xFF;
    }

    // 3. 硬件复位
    top->rst = 1;
    for(int i=0; i<10; i++) { top->clk=0; top->eval(); top->clk=1; top->eval(); }
    top->rst = 0;

    printf("--- 开始 NPC 仿真 ---\n");

    // 4. 仿真主循环
    int cycle = 0;
    while (!program_halted && cycle < 50) { // 防止死循环
        nvboard_update();
        
        // 硬件走一拍
        top->clk = 0; top->eval();
        top->clk = 1; top->eval();
        
        // 打印当前 CPU 状态
        printf("Cycle %d: PC = 0x%02x, inst = 0x%08x\n", cycle, top->debug_pc, top->debug_inst);
        
        cycle++;
    }

    if (program_halted) { 
       /* printf("--- 检测 到 ebreak，程序正常结束 ---\n");
        printf("x1 = %d (期望 10)\n", top->debug_r1);
        printf("x2 = %d (期望 30)\n", top->debug_r2);*/
				printf("--- 检测到 ebreak，程序正常结束 ---\n");
        /*printf("x1 = 0x%08x (期望 0x12345000)\n", top->debug_r1);
        printf("x2 = 0x%08x (期望 0x00001000)\n", top->debug_r2);
        printf("x3 = 0x%08x  (期望 0x12346000)\n", top->debug_r3); */
    } else {
        printf("--- 仿真超时或异常退出 ---\n");
    }
	  printf("--- 仿真结束 ---\n");
    // 把 x1 和 x10 的打印放在 if-else 外面
    //printf("x1  (ra) = %d (期望 12)\n", top->debug_r1);
    printf("x11 (a0) = 0x%08x (期望 0x90abcdef)\n", top->debug_r11);

    top->final();
    delete top;
    return 0;
}
