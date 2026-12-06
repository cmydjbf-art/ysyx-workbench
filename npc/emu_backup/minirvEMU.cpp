#include <stdio.h>
#include <stdint.h>
#include <string.h>

extern "C" {
    uint32_t PC = 0;
    uint32_t R[16] = {0};
    uint8_t  M[0x10000] = {0};
    bool is_halt = false; // 停机标志位

    // --- 内存读写 ---
    uint32_t mem_read32(uint32_t addr) {
        return (uint32_t)M[addr] | ((uint32_t)M[addr+1] << 8) | 
               ((uint32_t)M[addr+2] << 16) | ((uint32_t)M[addr+3] << 24);
    }
    void mem_write32(uint32_t addr, uint32_t data) {
        M[addr] = data & 0xFF; M[addr+1] = (data >> 8) & 0xFF;
        M[addr+2] = (data >> 16) & 0xFF; M[addr+3] = (data >> 24) & 0xFF;
    }
    uint32_t mem_read8(uint32_t addr) { return (uint32_t)M[addr]; }
    void mem_write8(uint32_t addr, uint32_t data) { M[addr] = data & 0xFF; }

    // --- 指令周期 ---
    void inst_cycle() {
        uint32_t inst = mem_read32(PC);
        
        // 判断是否是 ebreak
        if (inst == 0x00100073) {
            is_halt = true;
            return;
        }

        uint32_t opcode = inst & 0x7f;
        uint32_t rd     = (inst >> 7) & 0x1f;
        uint32_t funct3 = (inst >> 12) & 0x7;
        uint32_t rs1    = (inst >> 15) & 0x1f;
        uint32_t rs2    = (inst >> 20) & 0x1f;
        uint32_t funct7 = (inst >> 25) & 0x7f;

        int32_t imm_i = ((int32_t)inst) >> 20;
        int32_t imm_s = (((int32_t)inst >> 25) << 5) | ((inst >> 7) & 0x1f);
        int32_t imm_u = inst & 0xFFFFF000;

        switch (opcode) {
            case 0x13: // addi
                if (funct3 == 0x0) { R[rd] = R[rs1] + imm_i; PC += 4; } break;
            case 0x33: // add
                if (funct3 == 0x0 && funct7 == 0x0) { R[rd] = R[rs1] + R[rs2]; PC += 4; } break;
            case 0x37: // lui
                R[rd] = imm_u; PC += 4; break;
            case 0x03: // lw / lbu
                if (funct3 == 0x2) { R[rd] = mem_read32(R[rs1] + imm_i); PC += 4; }
                else if (funct3 == 0x4) { R[rd] = mem_read8(R[rs1] + imm_i); PC += 4; }
                break;
            case 0x23: // sw / sb
                if (funct3 == 0x2) { mem_write32(R[rs1] + imm_s, R[rs2]); PC += 4; }
                else if (funct3 == 0x0) { mem_write8(R[rs1] + imm_s, R[rs2]); PC += 4; }
                break;
            case 0x67: // jalr
                if (funct3 == 0x0) {
                    uint32_t target = (R[rs1] + imm_i) & ~1;
                    R[rd] = PC + 4;
                    PC = target;
                } break;
            default:
                printf("Unsupported opcode: 0x%x at PC=0x%x\n", opcode, PC);
                is_halt = true; // 遇到非法指令也停机
                return;
        }
        R[0] = 0;
    }
}

// ==========================================
// 简易汇编器 (硬编码模拟)
// ==========================================
void run_test() {
    // 初始化寄存器
    for(int i=0; i<16; i++) R[i] = 0;
    PC = 0;
    is_halt = false;

    // 我们手动拼装一段测试程序：
    // 0x00: lui x1, 0x12345          -> x1 = 0x12345000
    // 0x04: addi x1, x1, 0x678       -> x1 = 0x12345678
    // 0x08: sw x1, 256(x0)           -> 把 x1 存到地址 0x100
    // 0x0c: lw x2, 256(x0)           -> 从地址 0x100 读到 x2
    // 0x10: lbu x3, 256(x0)          -> 读第0个字节 (期望 0x78)
    // 0x14: lbu x4, 257(x0)          -> 读第1个字节 (期望 0x56)
    // 0x18: lbu x5, 258(x0)          -> 读第2个字节 (期望 0x34)
    // 0x1c: lbu x6, 259(x0)          -> 读第3个字节 (期望 0x12)
    // 0x20: addi x7, x0, 0x90        -> x7 = 0x90
    // 0x24: sb x7, 259(x0)           -> 把 0x90 写入地址 0x103
    // 0x28: addi x8, x0, 0xab        -> x8 = 0xab
    // 0x2c: sb x8, 258(x0)           -> 把 0xab 写入地址 0x102
    // 0x30: addi x9, x0, 0xcd        -> x9 = 0xcd
    // 0x34: sb x9, 257(x0)           -> 把 0xcd 写入地址 0x101
    // 0x38: addi x10, x0, 0xef       -> x10 = 0xef
    // 0x3c: sb x10, 256(x0)          -> 把 0xef 写入地址 0x100
    // 0x40: lw x11, 256(x0)          -> 重新读取，期望 0x90abcdef
    // 0x44: ebreak                   -> 停机

    uint32_t program[] = {
        0x123450b7, // lui x1, 0x12345
        0x67808093, // addi x1, x1, 0x678
        0x10102023, // sw x1, 256(x0)
        0x10002103, // lw x2, 256(x0)
        0x10004183, // lbu x3, 256(x0)
        0x10104203, // lbu x4, 257(x0)
        0x10204283, // lbu x5, 258(x0)
        0x10304303, // lbu x6, 259(x0)
        0x09000393, // addi x7, x0, 0x90
        0x107001a3, // sb x7, 259(x0)
        0x0ab00413, // addi x8, x0, 0xab
        0x10800123, // sb x8, 258(x0)
        0x0cd00493, // addi x9, x0, 0xcd
        0x109000a3, // sb x9, 257(x0)
        0x0ef00513, // addi x10, x0, 0xef
        0x10a00023, // sb x10, 256(x0)
        0x10002583, // lw x11, 256(x0)
        0x00100073  // ebreak
    };
    
    for (int i = 0; i < sizeof(program)/4; i++) {
        mem_write32(i * 4, program[i]);
    }

    printf("--- 开始执行完整访存测试 ---\n");
    int cycle = 0;
    while (!is_halt && cycle < 50) {
        inst_cycle();
        cycle++;
    }

    printf("程序运行结束，共执行了 %d 条指令。\n", cycle);
    printf("x1  = 0x%08x (期望 0x12345678)\n", R[1]);
    printf("x2  = 0x%08x (期望 0x12345678)\n", R[2]);
    printf("x3  = 0x%08x (期望 0x00000078)\n", R[3]);
    printf("x4  = 0x%08x (期望 0x00000056)\n", R[4]);
    printf("x5  = 0x%08x (期望 0x00000034)\n", R[5]);
    printf("x6  = 0x%08x (期望 0x00000012)\n", R[6]);
    printf("x11 = 0x%08x (期望 0x90abcdef)\n", R[11]);
    
    if (is_halt && R[11] == 0x90abcdef) {
        printf("🎉 完美！所有指令测试通过！\n");
    } else {
        printf("❌ 测试失败，请检查代码。\n");
    }
}

int main() {
    run_test();
    return 0;
}
