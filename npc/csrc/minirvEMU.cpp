#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

namespace {

constexpr uint32_t RESET_PC = 0x80000000u;
constexpr uint32_t MEM_SIZE = 0x08000000u;  // 128 MiB
constexpr uint32_t UART_DATA = 0x10000000u;
constexpr uint32_t UART_STATUS = 0x10000004u;
constexpr uint32_t TIMER_LO = 0x20000000u;
constexpr uint32_t TIMER_HI = 0x20000004u;

static uint64_t timer_value = 0;


struct RefState {
    uint32_t pc = RESET_PC;
    uint32_t x[32] = {};
    bool halted = false;
};

static RefState state;
static std::vector<uint8_t> memory(MEM_SIZE, 0);
static uint32_t uart_status_value = 0;

static uint32_t sign_extend(uint32_t value, unsigned bits) {
    const uint32_t sign = 1u << (bits - 1);
    const uint32_t mask = (1u << bits) - 1u;
    value &= mask;
    return (value ^ sign) - sign;
}

// NPC 把 0x80000000 映射到 RAM offset 0。
static bool ram_offset(uint32_t addr, uint32_t &offset) {
    offset = addr & 0x7fffffffu;
    return offset < MEM_SIZE;
}

static uint32_t load_le(uint32_t addr, unsigned nbytes) {
    // UART 状态值由仿真主程序提供，避免参考模型另行随机生成。
    if (addr == UART_STATUS) {
//				std::fprintf(stderr, "[REF UART] pc=%08x addr=%08x value=%u\n",
//						state.pc, addr, uart_status_value);
        return uart_status_value;
		}

		if (addr == TIMER_LO) {
        return (uint32_t)(timer_value & 0xffffffffu);
    }
    if (addr == TIMER_HI) {
        return (uint32_t)(timer_value >> 32);
    }

    uint32_t offset = 0;
    if (!ram_offset(addr, offset) || offset + nbytes > MEM_SIZE) {
//        std::fprintf(stderr, "[REF] load address out of range: 0x%08x\n", addr);
//        state.halted = true;
        return 0;
    }

    uint32_t value = 0;
    for (unsigned i = 0; i < nbytes; ++i) {
        value |= uint32_t(memory[offset + i]) << (8 * i);
    }
    return value;
}

static void store_le(uint32_t addr, uint32_t value, unsigned nbytes) {
    // UART 输出是外设副作用，不作为普通 RAM 写入参考模型内存。
    if (addr == UART_DATA) {
        return;
    }

    uint32_t offset = 0;
    if (!ram_offset(addr, offset) || offset + nbytes > MEM_SIZE) {
        std::fprintf(stderr, "[REF] store address out of range: 0x%08x\n", addr);
        state.halted = true;
        return;
    }

    for (unsigned i = 0; i < nbytes; ++i) {
        memory[offset + i] = uint8_t(value >> (8 * i));
    }
}

static void write_rd(unsigned rd, uint32_t value) {
    if (rd != 0) {
        state.x[rd] = value;
    }
    state.x[0] = 0;
}

}  // namespace

extern "C" {

// image 是 NPC 加载的原始二进制镜像；entry 通常为 0x80000000。
void minirv_emu_init(const uint8_t *image, size_t image_size, uint32_t entry) {
    std::fill(memory.begin(), memory.end(), 0);
    if (image_size > memory.size()) {
        std::fprintf(stderr, "[REF] image too large: %zu bytes\n", image_size);
        state.halted = true;
        return;
    }

    if (image != nullptr && image_size != 0) {
        std::memcpy(memory.data(), image, image_size);
    }

    state = RefState{};
    state.pc = entry;
    uart_status_value = 0;
}

// 在参考模型执行一条会读取 UART 状态的 load 之前，
// 由 main.cpp 把 NPC 本次实际读到的状态值传进来。
void minirv_emu_set_uart_status(uint32_t value) {
    uart_status_value = value;
}

void minirv_emu_set_timer(uint64_t value) {
    timer_value = value;
}

void minirv_emu_patch_reg(uint32_t rd, uint32_t value) {
    if (rd != 0 && rd < 32) {
        state.x[rd] = value;
    }
    state.x[0] = 0;
}

void minirv_emu_step(void) {
    if (state.halted) return;

    uint32_t offset = 0;
    if (!ram_offset(state.pc, offset) || offset + 4 > MEM_SIZE) {
//        std::fprintf(stderr, "[REF] instruction PC out of range: 0x%08x\n",
//                     state.pc);
        state.halted = true;
        return;
    }

    const uint32_t inst =
        uint32_t(memory[offset]) |
        (uint32_t(memory[offset + 1]) << 8) |
        (uint32_t(memory[offset + 2]) << 16) |
        (uint32_t(memory[offset + 3]) << 24);

    const uint32_t pc = state.pc;
    uint32_t next_pc = pc + 4;

    const unsigned opcode = inst & 0x7f;
    const unsigned rd = (inst >> 7) & 0x1f;
    const unsigned funct3 = (inst >> 12) & 0x7;
    const unsigned rs1 = (inst >> 15) & 0x1f;
    const unsigned rs2 = (inst >> 20) & 0x1f;
    const unsigned funct7 = (inst >> 25) & 0x7f;

    const uint32_t a = state.x[rs1];
    const uint32_t b = state.x[rs2];

    const uint32_t imm_i = sign_extend(inst >> 20, 12);
    const uint32_t imm_s =
        sign_extend(((inst >> 25) << 5) | ((inst >> 7) & 0x1f), 12);
    const uint32_t imm_b =
        sign_extend(((inst >> 31) << 12) |
                    (((inst >> 7) & 1) << 11) |
                    (((inst >> 25) & 0x3f) << 5) |
                    (((inst >> 8) & 0xf) << 1), 13);
    const uint32_t imm_u = inst & 0xfffff000u;
    const uint32_t imm_j =
        sign_extend(((inst >> 31) << 20) |
                    (((inst >> 12) & 0xff) << 12) |
                    (((inst >> 20) & 1) << 11) |
                    (((inst >> 21) & 0x3ff) << 1), 21);

    switch (opcode) {
    case 0x37:  // LUI
        write_rd(rd, imm_u);
        break;

    case 0x17:  // AUIPC
        write_rd(rd, pc + imm_u);
        break;

    case 0x6f:  // JAL
        write_rd(rd, pc + 4);
        next_pc = pc + imm_j;
        break;

    case 0x67:  // JALR
        if (funct3 != 0) goto illegal_instruction;
        write_rd(rd, pc + 4);
        next_pc = (a + imm_i) & ~1u;
        break;

    case 0x63: {  // Conditional branches
        bool take = false;
        switch (funct3) {
        case 0: take = (a == b); break;                                  // BEQ
        case 1: take = (a != b); break;                                  // BNE
        case 4: take = (int32_t)a <  (int32_t)b; break;                  // BLT
        case 5: take = (int32_t)a >= (int32_t)b; break;                  // BGE
        case 6: take = a < b; break;                                     // BLTU
        case 7: take = a >= b; break;                                    // BGEU
        default: goto illegal_instruction;
        }
        if (take) next_pc = pc + imm_b;
        break;
    }

    case 0x03: {  // Loads
        const uint32_t addr = a + imm_i;
        uint32_t value;

        switch (funct3) {
        case 0: value = sign_extend(load_le(addr, 1), 8);  break; // LB
        case 1: value = sign_extend(load_le(addr, 2), 16); break; // LH
        case 2: value = load_le(addr, 4);                  break; // LW
        case 4: value = load_le(addr, 1);                  break; // LBU
        case 5: value = load_le(addr, 2);                  break; // LHU
        default: goto illegal_instruction;
        }
        write_rd(rd, value);
        break;
    }

    case 0x23: {  // Stores
        const uint32_t addr = a + imm_s;
        switch (funct3) {
        case 0: store_le(addr, b, 1); break;  // SB
        case 1: store_le(addr, b, 2); break;  // SH
        case 2: store_le(addr, b, 4); break;  // SW
        default: goto illegal_instruction;
        }
        break;
    }

    case 0x13: {  // OP-IMM
        uint32_t value = 0;
        const unsigned shamt = (inst >> 20) & 0x1f;
        switch (funct3) {
        case 0: value = a + imm_i; break;  // ADDI
        case 2: value = (int32_t)a < (int32_t)imm_i; break; // SLTI
        case 3: value = a < imm_i; break;  // SLTIU
        case 4: value = a ^ imm_i; break;  // XORI
        case 6: value = a | imm_i; break;  // ORI
        case 7: value = a & imm_i; break;  // ANDI
        case 1:
            if (funct7 != 0) goto illegal_instruction;
            value = a << shamt; break;     // SLLI
        case 5:
            if (funct7 == 0) value = a >> shamt; // SRLI
            else if (funct7 == 0x20)
                value = uint32_t((int32_t)a >> shamt); // SRAI
            else goto illegal_instruction;
            break;
        }
        write_rd(rd, value);
        break;
    }

    case 0x33: {  // OP
        uint32_t value = 0;
        switch (funct3) {
        case 0:
            if (funct7 == 0) value = a + b;             // ADD
            else if (funct7 == 0x20) value = a - b;    // SUB
            else goto illegal_instruction;
            break;
        case 1:
            if (funct7 != 0) goto illegal_instruction;
            value = a << (b & 0x1f); break;             // SLL
        case 2:
            if (funct7 != 0) goto illegal_instruction;
            value = (int32_t)a < (int32_t)b; break;     // SLT
        case 3:
            if (funct7 != 0) goto illegal_instruction;
            value = a < b; break;                       // SLTU
        case 4:
            if (funct7 != 0) goto illegal_instruction;
            value = a ^ b; break;                       // XOR
        case 5:
            if (funct7 == 0) value = a >> (b & 0x1f);  // SRL
            else if (funct7 == 0x20)
                value = uint32_t((int32_t)a >> (b & 0x1f)); // SRA
            else goto illegal_instruction;
            break;
        case 6:
            if (funct7 != 0) goto illegal_instruction;
            value = a | b; break;                       // OR
        case 7:
            if (funct7 != 0) goto illegal_instruction;
            value = a & b; break;                       // AND
        }
        write_rd(rd, value);
        break;
    }

    case 0x0f:  // FENCE: 当前单核仿真中不做额外操作
        break;

    case 0x73:  // SYSTEM: 先处理当前仿真使用的 EBREAK
        if (inst == 0x00100073u) {
            state.halted = true;
						state.pc = pc;
        } else {
            goto illegal_instruction;
        }
        break;

    default:
    illegal_instruction:
        std::fprintf(stderr,
                     "[REF] unsupported/illegal instruction "
                     "0x%08x at PC=0x%08x\n",
                     inst, pc);
        state.halted = true;
        return;
    }

    state.pc = next_pc;
    state.x[0] = 0;
}

void minirv_emu_get_state(uint32_t *pc, uint32_t *gpr32) {
    if (pc != nullptr) *pc = state.pc;
    if (gpr32 != nullptr) {
        std::memcpy(gpr32, state.x, sizeof(state.x));
     }
} 

int minirv_emu_halted(void) {
    return state.halted ? 1 : 0;
} 

}  // extern "C"
