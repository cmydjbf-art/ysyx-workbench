#include <cstdlib>
#include <sys/time.h>
#include <string.h>
#include <nvboard.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "Vtop.h"
#include <stddef.h>

void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);
void nvboard_bind_all_pins(Vtop* top);

extern "C" {
    void minirv_emu_init(const uint8_t *image, size_t image_size, uint32_t entry);
    void minirv_emu_set_uart_status(uint32_t value);
    void minirv_emu_set_timer(uint64_t value);
    void minirv_emu_step(void);
    void minirv_emu_get_state(uint32_t *pc, uint32_t *gpr32);
    int minirv_emu_halted(void);
    uint32_t uart_status_for_cycle = 1;
    bool device_read_this_cycle = false;
    uint32_t device_read_value = 0;
    uint64_t timer_sample = 0;
    bool timer_sampled = false;
    #define MEM_SIZE 0x8000000
    uint8_t *M = NULL;
    bool program_halted = false;
    void minirv_emu_patch_reg(uint32_t rd, uint32_t value);
    bool timer_prev_valid = false;

    uint64_t g_sim_cycle = 0;
    constexpr uint64_t CLOCK_FREQ = 100000000ull;

    uint64_t get_time(){
        return g_sim_cycle * 1000000ull / CLOCK_FREQ;
    }

    void init_mem() {
        M = (uint8_t *)malloc(MEM_SIZE);
        if (M == NULL) {
            printf("Error: Memory allocation failed!\n");
            exit(1);
        }
        memset(M, 0, MEM_SIZE);
    }
    bool uart_status_sampled = false;
    bool uart_status_pending = false;
    uint32_t uart_status_pending_value = 0;

    bool timer_pending = false;
    uint64_t timer_pending_value = 0;

    int pmem_read(int raddr) {
        if ((uint32_t)raddr == 0x10000004u)
        {
            if (!uart_status_sampled)
            {
                uart_status_for_cycle = ((rand() & 0x7) == 0) ? 1u : 0u;
                uart_status_sampled = true;
            }
            device_read_this_cycle = true;
            device_read_value = uart_status_for_cycle;

            uart_status_pending = true;
            uart_status_pending_value = uart_status_for_cycle;
            return (int)uart_status_for_cycle;
        }
        
        if ((uint32_t)raddr == 0x20000000u || (uint32_t)raddr == 0x20000004u)
        {
            if (!timer_sampled)
            {
                timer_sample = get_time();
                timer_sampled = true;
            }
            device_read_this_cycle = true;

            timer_pending = true;
            timer_pending_value = timer_sample;
            return ((uint32_t)raddr == 0x20000000u) 
                ? (int)(uint32_t)(timer_sample & 0xffffffffu)
                : (int)(uint32_t)(timer_sample >> 32);
            
        }
        uint32_t offset = (uint32_t)raddr & 0x7fffffffu;
        if (offset >= MEM_SIZE - 3)
        {
            return 0;
        }
        uint32_t data = (uint32_t)M[offset] | ((uint32_t)M[offset+1] << 8) | ((uint32_t)M[offset+2] << 16) | ((uint32_t)M[offset+3]<<24);
        return (int)data;
    }

    void pmem_write(int waddr, int wdata, char wmask){
        if ((uint32_t)waddr == 0x10000000u)
        {
            fputc(wdata & 0xFF, stderr);
            fflush(stderr);
            return;
        }
        uint32_t offset = waddr & 0x7FFFFFFF;
        uint32_t data = (uint32_t)wdata;
        uint8_t mask = (uint8_t)wmask;
        if (offset >= MEM_SIZE - 3)
        {
            return;
        }
        if (mask & 0x1)
        {
            M[offset+0] = data & 0xFF;
        }
        if (mask & 0x2)
        {
            M[offset+1] = (data >> 8) & 0xFF;
        }
        if (mask & 0x4)
        {
            M[offset+2] = (data >> 16) & 0xFF;
        }
        if (mask & 0x8)
        {
            M[offset+3] = (data >> 24) &0xFF;
        }    
    }

    void set_halt(){
        program_halted = true;
    }
}

int main(int argc, char** argv){
    Verilated::commandArgs(argc,argv);
    Vtop* top = new Vtop;

    init_mem();

    const char* filename = "default.bin";
    
    if (argc > 1)
    {
        filename = argv[1];
    }
    printf("DEBUG: Trying to open file: %s\n", filename);
    FILE *fp = fopen(filename,"rb");
    if (fp == NULL)
    {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }
    
    if (fseek(fp, 0, SEEK_END) != 0)
    {
        fprintf(stderr, "Error: annot seek image file\n");
        fclose(fp);
        return 1;
    }
    
    long size = ftell(fp);
    if(size < 0 || (unsigned long)size > MEM_SIZE){
        fprintf(stderr, "Error: invalid image size: %ld\n", size);
        fclose(fp);
        return 1;
    }

    rewind(fp);

    size_t read_bytes = fread(M, 1, (size_t)size, fp);
    if (read_bytes != (size_t)size)
    {
        fprintf(stderr, "Error: image read incomplete (%zu/%ld bytes)\n", read_bytes, size);
        fclose(fp);
        return 1;
    }
    
    fclose(fp);
    printf("Successfully loaded %s (%zu bytes)\n", filename, read_bytes);

    minirv_emu_init(M, read_bytes, 0x80000000u);

    bool enable_nvboard = (getenv("NPC_NVBOARD") != nullptr);
    if(enable_nvboard)
    {
        nvboard_bind_all_pins(top);
        nvboard_init(0);
    }

    top->rst = 1;
    for (int i=0; i < 10; i++)
    {
        top->clk = 0;
        top->eval();
        top->clk = 1;
        top->eval();
    }
    top->rst = 0;
    printf("--- Start NPC Simiulation ---\n");
    uint32_t ref_pc = 0;
    uint32_t ref_gpr[32] = {0};
    bool diff_failed = false;
    int64_t cycle = 0;
    const char *env_max = getenv("NPC_MAX_CYCLE");
    int64_t max_cycle = (env_max ? atoll(env_max) : 1000000000LL);
    long inst_count = 0;

    while (!program_halted && cycle < max_cycle)
    {
        g_sim_cycle = (uint64_t)cycle;
        uart_status_sampled = false;
        timer_sampled = false;
        
        top->clk = 0;
        top->eval();

        uint32_t cur_inst = top->debug_inst;
        uint32_t preg[32];
        for (int i = 0; i < 32; ++i)
        {
            preg[i] = top->debug_regs[i];
        }

        top->clk = 1;
        top->eval();

        if(top->inst_retired)
        {
            if (uart_status_pending)
            {
                minirv_emu_set_uart_status(uart_status_pending_value);
                uart_status_pending = false;
            }
            if (timer_pending)
            {
                minirv_emu_set_timer(timer_pending_value);
                timer_pending = false;
            }
            minirv_emu_step();
            {
                if ((cur_inst & 0x7fu) == 0x03u)
                {
                    uint32_t rd = (cur_inst >> 7) & 0x1fu;
                    uint32_t rs1 = (cur_inst >> 15) & 0x1fu;
                    int32_t imm = (int32_t)cur_inst >> 20;

                    uint32_t addr = preg[rs1] + (uint32_t)imm;

                    if (addr == 0x10000004u || addr == 0x20000000u || addr == 0x20000004u)
                    {
                        minirv_emu_patch_reg(rd, top->debug_regs[rd]);
                    } 
                }
                
            }
            
            minirv_emu_get_state(&ref_pc, ref_gpr);

            bool mismatch = (top->debug_pc != ref_pc);

            for (int i = 0; i < 32 && !mismatch; i++)
            {
                if (top->debug_regs[i] != ref_gpr[i])
                {
                    mismatch = true;
                }
            }
            
            if (mismatch)
            {
                fprintf(stderr, "DiffTest mismatch at cycle %ld: NPC PC=0x%08x, REF PC=0x%08x\n",
                    cycle, top->debug_pc, ref_pc);

                for (int i = 0; i < 32; i++)
                {
                    if (top->debug_regs[i] != ref_gpr[i])
                    {
                        fprintf(stderr, "x%d: NPC=0x%08x, REF=0x%08x\n", i, top->debug_regs[i], ref_gpr[i]);
                    }
                    
                }

                diff_failed = true;
                break;
            }
            
            inst_count++;
            
        }

        if (top->halted)
        {
            program_halted = true;
        }

        cycle++;
    }
    
    if(!diff_failed)
    {
        if (program_halted)
        {
            printf("\n=== Program Halted at cycle %ld, retired_inst=%ld ===\n", (long)cycle, inst_count);
        }
        else
        {
            printf("\n=== Simulation Timeout at cycle %ld, retired_inst=%ld ===\n", (long)cycle, inst_count);
        }
        if (cycle > 0)
        {
            printf("IPC = %.4f\n", (double)inst_count / (double)cycle);
        }
    }
    else
    {
        printf("\n=== DiffTest FAILED ===\n");
    }
        
    if (!program_halted && !diff_failed)
    {
        fprintf(stderr, "\n================ SIMULATION TIMEOUT ================\n");
        fprintf(stderr, "Cycle: %ld\n", (long)cycle);
        fprintf(stderr, "NPC PC: 0x%08x | EMU PC: 0x%08x\n", top->debug_pc, ref_pc);
        fprintf(stderr, "----------------------------------------------------\n");
        fprintf(stderr, "Reg |       NPC (Hex/Dec)        |       EMU (Hex/Dec)        | Match?\n");
        fprintf(stderr, "----+-----------------------------+-----------------------------+-------\n");

        for (int i = 0; i < 32; i++)
        {
            uint32_t npc_val = top->debug_regs[i];
            uint32_t emu_val = ref_gpr[i];

            fprintf(stderr, "x%02d | 0x%08x (%11d) | 0x%08x (%11d) | %s\n", i, 
                npc_val, (int32_t)npc_val, emu_val, (int32_t)emu_val, (npc_val == emu_val) ? "OK" : "DIFF");
        }
        fprintf(stderr, "====================================================\n");
    }

    int exit_code = 1;

    if (diff_failed)
    {
        exit_code = 1;
    }

    else if (program_halted)
    {
        if (top->debug_r10 == 0)
        {
            printf("HIT GOOD TRAP\n");
            exit_code = 0;
        }
        else
        {
            printf("HIT BAD TRAP (a0 = %d)\n", top->debug_r10);
            exit_code = 1;
        }
    }
    else
    {
        printf("Simulation timeout at cycle %lld\n", (long long)cycle);
        printf("Last PC: 0x%08x, Last inst: 0x%08x\n", top->debug_pc, top->debug_inst);
        exit_code = 1;
    }
    
    top->final();
    delete top;

    free(M);
    M = nullptr;

    return exit_code;
}