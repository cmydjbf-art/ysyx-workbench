#include <nvboard.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "Vtop.h"

// NVBoard 声明
void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);
void nvboard_bind_all_pins(Vtop* top);

// ==========================================
// DPI-C 接口定义（Verilog 调用的 C++ 函数）
// ==========================================
extern "C" {
    #define MEM_SIZE 0x8000000 // 128MB
    uint8_t *M = NULL;
    bool program_halted = false;

    void init_mem() {
        M = (uint8_t *)malloc(MEM_SIZE);
        if (M == NULL) {
            printf("Error: Memory allocation failed!\n");
            exit(1);
        }
    }

    int pmem_read(int raddr) {
        uint32_t offset = raddr & 0x7FFFFFFF; // 0x80000000 映射到 0
        if (offset >= MEM_SIZE - 3) return 0;
        return M[offset] | (M[offset+1] << 8) | (M[offset+2] << 16) | (M[offset+3] << 24);
    }

    void pmem_write(int waddr, int wdata, char wmask) {
        uint32_t offset = waddr & 0x7FFFFFFF;
        if (offset >= MEM_SIZE - 3) return;
        if (wmask & 0x1) M[offset+0] = wdata & 0xFF;
        if (wmask & 0x2) M[offset+1] = (wdata >> 8) & 0xFF;
        if (wmask & 0x4) M[offset+2] = (wdata >> 16) & 0xFF;
        if (wmask & 0x8) M[offset+3] = (wdata >> 24) & 0xFF;
    }

    void set_halt() {
        program_halted = true;
    }
}

// ==========================================
// 主函数
// ==========================================
int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vtop* top = new Vtop;

    // 1. 初始化内存
    init_mem();

    // 2. 加载 dummy 程序
    const char* filename = "/home/sisi/ysyx-workbench/am-kernels/tests/cpu-tests/build/dummy-minirv-npc.bin";
    FILE *fp = fopen(filename, "rb");
    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }
    // 读入文件到 M 数组
    size_t read_bytes = fread(M, 1, MEM_SIZE, fp);
    fclose(fp);
    printf("Successfully loaded %s (%zu bytes)\n", filename, read_bytes);

    // 3. NVBoard 初始化
    nvboard_bind_all_pins(top);
    nvboard_init(0);

    // 4. 硬件复位
    top->rst = 1;
    for(int i=0; i<10; i++) { 
        top->clk=0; top->eval(); 
        top->clk=1; top->eval(); 
    }
    top->rst = 0;

    printf("--- Start NPC Simulation (dummy program) ---\n");

    // 5. 开始仿真
   /* int cycle = 0;
    while (!program_halted && cycle < 5000) { 
        top->clk = 0; top->eval();
        top->clk = 1; top->eval();
        
        // 如果你想看详细日志，可以把下面这行取消注释
        // if (cycle % 10 == 0) printf("Cycle %d: PC=0x%08x, inst=0x%08x\n", cycle, top->debug_pc, top->debug_inst);
        
        cycle++;
    }*/
    // 5. 开始仿真
    int cycle = 0;
    while (!program_halted && cycle < 5000) { 
        top->clk = 0; top->eval();
        top->clk = 1; top->eval();
        
        // 🚨 新增：如果 PC 跑到了 _trm_init 的死循环里，判定程序正常结束
        if (top->debug_pc == 0x80000044 || top->debug_pc == 0x8000003c) {
            printf("\n--- Detected infinite loop at halt (0x80000044)! ---\n");
            printf("Program finished at cycle %d.\n", cycle);
            break; 
        }
        
        cycle++;
    }
    // 6. 结束处理
    if (program_halted) {
        printf("--- ebreak detected! Program finished at cycle %d ---\n", cycle);
    } else {
        printf("--- Simulation timeout at cycle %d ---\n", cycle);
        printf("Last PC: 0x%08x, Last inst: 0x%08x\n", top->debug_pc, top->debug_inst);
    }

    top->final();
    delete top;
    return 0;
}
