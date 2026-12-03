#include <stdio.h>
#include <stdint.h>

// 1. 定义 ISA 的状态（用 C 变量模拟硬件）
uint8_t PC = 0;
uint8_t R[4] = {0}; // 4 个 8 位寄存器，R[0] 恒为 0
uint8_t M[256];     // 256 字节的内存

// 2. 指令周期的实现
void inst_cycle() {
    // --- 取指 ---
    uint8_t inst = M[PC];

    // --- 译码 ---
    uint8_t opcode = (inst >> 6) & 0x3; // 高 2 位是 opcode
    uint8_t rd     = (inst >> 4) & 0x3; // 次 2 位是 rd
    uint8_t rs1    = (inst >> 2) & 0x3; // 再次 2 位是 rs1
    uint8_t rs2    = inst & 0x3;        // 最低 2 位是 rs2 或 imm

    // --- 执行 ---
    switch (opcode) {
        case 0b00: // addi rd, rs1, imm (rs2 作为立即数)
            R[rd] = R[rs1] + rs2;
            PC += 1;
            break;
        case 0b01: // add rd, rs1, rs2
            R[rd] = R[rs1] + R[rs2];
            PC += 1;
            break;
        case 0b10: // bner0 rs1, rs2, offset (立即数扩展为带符号偏移)
            if (R[rs1] != R[rs2]) {
                // 将 2 位补码扩展为有符号整数
                int8_t offset = (rs2 == 0) ? 0 : ((rs2 == 1) ? 1 : ((rs2 == 2) ? -2 : -1));
                PC += offset;
            } else {
                PC += 1;
            }
            break;
        case 0b11: // io rs1 (输出 rs1 的值)
            printf("IO Output: R[%d] = %d\n", rs1, R[rs1]);
            PC += 1;
            break;
    }
    
    // 强制 R[0] 为 0 (保持硬件一致性)
    R[0] = 0; 
}

int main() {
    // 3. 将程序装载到内存中 (对应 1+2+...+10)
    // 机器码是我们之前在 Verilog 里推算出来的 8 位版本
    uint8_t program[] = {
        0x10, // 0: addi r1, r0, 0
        0x21, // 1: addi r2, r0, 1
        0x33, // 2: addi r3, r0, 3
        0x3F, // 3: addi r3, r3, 3
        0x3F, // 4: addi r3, r3, 3
        0x3E, // 5: addi r3, r3, 2   (此时 r3 = 11)
        0x56, // 6: add r1, r1, r2
        0x29, // 7: addi r2, r2, 1
        0xAE, // 8: bner0 r2, r3, -2 (如果 r2 != r3, 则跳回地址 6)
        0xD0, // 9: io r1            (输出 r1 到 LED)
        0x00  // 10: 停机
    };
    
    for (int i = 0; i < sizeof(program); i++) {
        M[i] = program[i];
    }

    // 4. 模拟运行
    int max_cycles = 100; // 防止死循环
    for (int i = 0; i < max_cycles; i++) {
        printf("Cycle %d: PC = %d, R1 = %d, R2 = %d, R3 = %d\n", i, PC, R[1], R[2], R[3]);
        inst_cycle();
        
        // 如果遇到停机指令 (或者 PC 回到 0) 就退出
        if (PC == 10) {
            printf("Program Finished!\n");
            break;
        }
    }

    return 0;
}
