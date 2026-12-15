#include <cstdlib>      // getenv / atoll
#include <sys/time.h>
#include <string.h> 
#include <nvboard.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "Vtop.h"
#include <stddef.h>

// NVBoard 声明
void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);
void nvboard_bind_all_pins(Vtop* top);

// ==========================================
// DPI-C 接口定义（Verilog 调用的 C++ 函数）
// ==========================================
extern "C" {
		void minirv_emu_init(const uint8_t *image,
                         size_t image_size,
                         uint32_t entry);
    void minirv_emu_set_uart_status(uint32_t value);
		void minirv_emu_set_timer(uint64_t value);
    void minirv_emu_step(void);
    void minirv_emu_get_state(uint32_t *pc, uint32_t *gpr32);
    int minirv_emu_halted(void);
		uint32_t uart_status_for_cycle = 1;
    bool     device_read_this_cycle = false;
    uint32_t device_read_value = 0;
		uint64_t timer_sample = 0;
    bool     timer_sampled = false;
		void minirv_emu_set_timer(uint64_t value);
    #define MEM_SIZE 0x8000000 // 128MB
    uint8_t *M = NULL;
    bool program_halted = false;
    void minirv_emu_patch_reg(uint32_t rd, uint32_t value);
    bool     timer_prev_valid = false;


    uint64_t g_sim_cycle = 0;
    constexpr uint64_t CLOCK_FREQ = 100000000ull;   // 100 MHz

    uint64_t get_time() {                            // 单位：us
        return g_sim_cycle * 1000000ull / CLOCK_FREQ;
    }

    void init_mem() { 
        M = (uint8_t *)malloc(MEM_SIZE);
        if (M == NULL)  {
            printf("Error: Memory allocation failed!\n");
            exit(1);
         }
        memset(M, 0, MEM_SIZE); 
    } 
		bool uart_status_sampled = false;   // 本拍是否已经采样过
    int   pmem_read(int raddr) { 
        if  ((uint32_t)raddr == 0x10000004u) {
						if (!uart_status_sampled) {
                uart_status_for_cycle = ((rand() & 0x7) == 0) ? 1u : 0u;  // 12.5% 就绪
                uart_status_sampled = true;
            }
            device_read_this_cycle = true;
            device_read_value = uart_status_for_cycle;
						return (int)uart_status_for_cycle;
				}
        // 0x20000000: 时钟低 32 位；0x20000004: 时钟高 32 位
        if ((uint32_t)raddr == 0x20000000u || (uint32_t)raddr == 0x20000004u) {
            if (!timer_sampled) {          // 同一拍只采样一次
                timer_sample = get_time();
                timer_sampled = true;
            }
            device_read_this_cycle = true;
            return ((uint32_t)raddr == 0x20000000u)
                 ? (int)(uint32_t)(timer_sample & 0xffffffffu)
                 : (int)(uint32_t)(timer_sample >> 32);
        }
				uint32_t offset = (uint32_t)raddr & 0x7fffffffu;
        if (offset >= MEM_SIZE - 3) return 0;
        return M[offset] | (M[offset+1] << 8) | (M[offset+2] << 16) | (M[offset+3] << 24);
    }

    void  pmem_write(int waddr, int wdata, char wmask) {
				if ((uint32_t)waddr == 0x10000000u) {
						fputc(wdata & 0xFF, stderr);
						fflush(stderr);
						return;
	 			} 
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

    init_mem();

    const char* filename = "default.bin"; 
    if (argc > 1) {
        filename = argv[1];
    }
    printf("DEBUG: Trying to open file: %s\n", filename);
    FILE *fp = fopen(filename, "rb");
    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }
// 读入程序镜像到 NPC 内存
if (fseek(fp, 0, SEEK_END) != 0) {
    fprintf(stderr, "Error: cannot seek image file\n");
    fclose(fp);
    return 1;
}

long size = ftell(fp);
if (size < 0 || (unsigned long)size  > MEM_SIZE) {
    fprintf(stderr, "Error: invalid image size: %ld\n", size);
    fclose(fp);
    return 1;
}

rewind(fp);

size_t read_bytes = fread(M, 1, (size_t)size, fp);
if (read_bytes != (size_t)size) {
    fprintf(stderr, "Error: image read incomplete (%zu/%ld bytes)\n",
            read_bytes, size);
    fclose(fp);
    return 1;
}

fclose(fp);
printf("Successfully loaded %s (%zu bytes)\n", filename, read_bytes);

// 用完全相同的镜像初始化参考 EMU
minirv_emu_init(M, read_bytes, 0x80000000u);
    // 3. NVBoard 初始化
    
    bool enable_nvboard = (getenv("NPC_NVBOARD") != nullptr);
    if (enable_nvboard) {
        nvboard_bind_all_pins(top);
        nvboard_init(0);
    }

    // 4. 硬件复位
// 硬件复位
		top->rst = 1;
		for (int i = 0; i < 10; i++) {
				top->clk = 0;
				top->eval();
				top->clk = 1;
				top->eval();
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
		uint32_t ref_pc = 0;
		uint32_t ref_gpr[32] = {0};
		bool diff_failed = false;
    int64_t cycle = 0;                                  // 原来是 int
    const char *env_max = getenv("NPC_MAX_CYCLE");
    int64_t max_cycle = (env_max ? atoll(env_max) : 100000000LL);
    long inst_count = 0;   

    while (!program_halted && cycle < max_cycle) {
        g_sim_cycle = (uint64_t)cycle;
        uart_status_sampled = false;
        timer_sampled = false;

        // 本拍指令看到的寄存器值（提交前快照）
        uint32_t cur_inst = top->debug_inst;
        uint32_t preg[32];
        for (int i = 0; i < 32; ++i) {
            preg[i] = top->debug_regs[i];
        }

        top->clk = 0;
        top->eval();

        // NPC 在上升沿提交（可能退休一条指令，也可能只是总线握手）
        top->clk = 1;
        top->eval();

        // 🚨 核心：只有退休一条指令时才推进 EMU 并比对
				if (top->inst_retired) {
				if (uart_status_sampled) {
							minirv_emu_set_uart_status(uart_status_for_cycle);
					}
					if (timer_sampled) {
							minirv_emu_set_timer(timer_sample);
					}

					// 先推进 EMU，使 ebreak 也完成 PC 和寄存器比对
					minirv_emu_step();

					// 设备 load：用 NPC 已提交的结果覆盖 EMU 的 rd
					{
							if ((top->debug_inst & 0x7fu) == 0x03u) {          // opcode = LOAD
									uint32_t rd  = (top->debug_inst >> 7)  & 0x1fu;
									uint32_t rs1 = (top->debug_inst >> 15) & 0x1fu;
									int32_t  imm = (int32_t)top->debug_inst >> 20;

									uint32_t addr = preg[rs1] + (uint32_t)imm;

									if (addr == 0x10000004u ||              // UART 状态
											addr == 0x20000000u ||              // 时钟低 32 位
											addr == 0x20000004u) {              // 时钟高 32 位
											minirv_emu_patch_reg(rd, top->debug_regs[rd]);
									}
							}
					}

					minirv_emu_get_state(&ref_pc, ref_gpr);

					bool mismatch = (top->debug_pc != ref_pc);

					for (int i = 0; i < 32 && !mismatch; ++i) {
							if (top->debug_regs[i] != ref_gpr[i]) {
									mismatch = true;
							}
					}

					if (mismatch) {
							fprintf(stderr,
											"DiffTest mismatch at cycle %ld: NPC PC=0x%08x, REF PC=0x%08x\n",
											cycle, top->debug_pc, ref_pc);

							for (int i = 0; i < 32; ++i) {
									if (top->debug_regs[i] != ref_gpr[i]) {
											fprintf(stderr,
															"x%d: NPC=0x%08x, REF=0x%08x\n",
															i, top->debug_regs[i], ref_gpr[i]);
									}
							}

							diff_failed = true;
							break;
					}

					inst_count++;
			}

			// ebreak 提交后，NPC 的 halted 信号会保持为高
			if (top->halted || top->debug_inst == 0x00100073u) {
					program_halted = true;
			}

			cycle++;
		}
    // 🚨 仿真结束后的统计
    if (!diff_failed) {
        if (program_halted) {
            printf("\n=== Program Halted at cycle %ld, retired_inst=%ld ===\n",
                   (long)cycle, inst_count);
        } else {
            printf("\n=== Simulation Timeout at cycle %ld, retired_inst=%ld ===\n",
                   (long)cycle, inst_count);
        }
        if (cycle > 0) {
            printf("IPC = %.4f\n", (double)inst_count / (double)cycle);
        }
    } else {
        printf("\n=== DiffTest FAILED ===\n");
    }
    // 🚨 验尸报告：程序超时（既没正常停机，也没在比对中发现不一致）
    if (!program_halted && !diff_failed) {
        fprintf(stderr, "\n================ SIMULATION TIMEOUT ================\n");
        fprintf(stderr, "Cycle: %ld\n", (long)cycle);
        fprintf(stderr, "NPC PC: 0x%08x | EMU PC: 0x%08x\n", top->debug_pc, ref_pc);
        fprintf(stderr, "----------------------------------------------------\n");
        fprintf(stderr, "Reg |       NPC (Hex/Dec)        |       EMU (Hex/Dec)        | Match?\n");
        fprintf(stderr, "----+-----------------------------+-----------------------------+-------\n");

        for (int i = 0; i < 32; ++i) {
            uint32_t npc_val = top->debug_regs[i];
            uint32_t emu_val = ref_gpr[i];

            fprintf(stderr, "x%02d | 0x%08x (%11d) | 0x%08x (%11d) | %s\n",
                    i,
                    npc_val, (int32_t)npc_val,
                    emu_val, (int32_t)emu_val,
                    (npc_val == emu_val) ? "OK" : "❌ DIFF");
        }
        fprintf(stderr, "====================================================\n");
    }
    // 6. 结束处理
    /*if (program_halted) {
        printf("--- ebreak detected! Program finished at cycle %d ---\n", cycle);
    } else {
        printf("--- Simulation timeout at cycle %d ---\n", cycle);
        printf("Last PC: 0x%08x, Last inst: 0x%08x\n", top->debug_pc, top->debug_inst);
    }*/

    int exit_code = 1; // 默认认为失败
    if (program_halted) {
        if (top->debug_r10 == 0) {
            printf("HIT GOOD TRAP\n");
            exit_code = 0; // 成功
        } else {
            printf("HIT BAD TRAP (a0 = %d)\n", top->debug_r10);
            exit_code = 1; // 失败
        }
    } else {
        printf("Simulation timeout at cycle %lld\n", (long long)cycle);
        printf("Last PC: 0x%08x, Last inst: 0x%08x\n", top->debug_pc, top->debug_inst);
        exit_code = 1; // 超时也是失败
    }
		if (diff_failed) {
				exit_code = 1;
		}
    top->final();
    delete top;
    return exit_code; // 🚨 极其重要！Makefile 就是靠这个判断 PASS/FAIL 的
}
