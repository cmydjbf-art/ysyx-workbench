#include <nvboard.h>
#include <stdio.h>
#include "Vtop.h"

void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);
void nvboard_bind_all_pins(Vtop* top);
// 引入 sEMU 的函数
extern "C" {
    void ref_init();
    void ref_inst_cycle();
    extern uint32_t PC;
    extern uint32_t R[16];
}

// ... nvboard 的绑定声明 ...

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vtop* top = new Vtop;
    
    nvboard_bind_all_pins(top);
    nvboard_init(0);
    
    // 初始化硬件复位
    top->rst = 1;
    for(int i=0; i<10; i++) { top->clk=0; top->eval(); top->clk=1; top->eval(); }
    top->rst = 0;
    
    // 初始化软件 REF
    ref_init();

    int cycle = 0;
    while (1) {
        nvboard_update();
        
        // 1. 硬件走一拍
        top->clk = 0; top->eval();
        top->clk = 1; top->eval();
        
        // 2. 软件走一拍
        ref_inst_cycle();
        
        // 3. 比对结果（注意这里要跳过复位或者无效指令的周期）
        // 假设我们只比 R1 和 R2
        if (top->debug_r1 != R[1] || top->debug_r2 != R[2]) {
            printf("\n[ERROR] DiffTest Failed at cycle %d!\n", cycle);
            printf("CPU: PC=%d, R1=%d, R2=%d\n", top->debug_pc, top->debug_r1, top->debug_r2);
            printf("EMU: PC=%d, R1=%d, R2=%d\n", PC, R[1], R[2]);
            break; // 发现不一致，立刻停下！
        }
        
        cycle++;
        if (cycle > 100) {
            printf("DiffTest Passed 100 cycles!\n");
            break;
        }
    }
    
    return 0;
}
