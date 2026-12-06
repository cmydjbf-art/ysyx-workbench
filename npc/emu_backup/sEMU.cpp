#include <stdint.h>
#include <string.h>
#include <stdio.h>

// 升级为 32 位 ISA
uint32_t PC = 0;
uint32_t R[16] = {0}; // 16 个寄存器
uint32_t M[256];      // 指令存储器

extern "C" {
    void ref_init() {
        PC = 0;
        for(int i=0; i<16; i++) R[i] = 0;
        
        // 必须和你的 top.v 里的 rom 机器码完全一致！
        // 这里我直接把你之前在 Verilog 里写的 32 位机器码抄过来了
        uint32_t program[] = {
            0x01100000, // 0: ADDI r1, r0, 0
            0x01200001, // 1: ADDI r2, r0, 1
            0x0130000B, // 2: ADDI r3, r0, 11
            0x02112000, // 3: ADD  r1, r1, r2
            0x01220001, // 4: ADDI r2, r2, 1
            0x03023FFE, // 5: BNE  r2, r3, -3 (实际是 pc+(-3*4))
            0x04010000, // 6: IO   r1
            0x05000000, // 7: JMP
            0x00000000, 0x00000000, 0x00000000, 0x00000000
        };
        memcpy(M, program, sizeof(program));
    }

    void ref_inst_cycle() {
        uint32_t inst = M[PC >> 2]; // PC按字节寻址，M按32位字寻址
        
        // 按照你的 Verilog 格式解析
        uint8_t  opcode = (inst >> 24) & 0xFF;
        uint8_t  rd     = (inst >> 20) & 0xF;
        uint8_t  rs1    = (inst >> 16) & 0xF;
        uint8_t  rs2    = (inst >> 12) & 0xF;
        int32_t  imm    = inst & 0xFFF;
        // 符号扩展 12 位立即数
        if (imm & 0x800) imm |= 0xFFFFF000; 

        switch (opcode) {
            case 0x01: // ADDI
                R[rd] = R[rs1] + imm;
                PC += 4;
                break;
            case 0x02: // ADD
                R[rd] = R[rs1] + R[rs2];
                PC += 4;
                break;
            case 0x03: // BNE
                if (R[rs1] != R[rs2]) {
                    PC += (imm << 2); // 跳转偏移是按指令字算的，所以要乘4
                } else {
                    PC += 4;
                }
                break;
            case 0x04: // IO
                PC += 4;
                break;
            case 0x05: // JMP
                PC = PC; // 停机死循环
                break;
            default:
                PC += 4;
                break;
        }
        R[0] = 0; // 强制 R0 为 0
    }
}
