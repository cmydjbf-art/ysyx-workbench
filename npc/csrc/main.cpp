#include <nvboard.h>
#include <stdio.h>    // 必须加这个头文件才能用 printf
#include "Vtop.h"

void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);
void nvboard_bind_all_pins(Vtop* top);

void single_cycle(Vtop* top) {
    top->clk = 0; top->eval();
    top->clk = 1; top->eval();
}

void reset(Vtop* top, int n) {
    top->rst = 1;
    while (n-- > 0) single_cycle(top);
    top->rst = 0;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vtop* top = new Vtop;

    nvboard_bind_all_pins(top);
    nvboard_init(0);

    reset(top, 10);

    int cycle_count = 0;
    while (1) {
        nvboard_update();
        single_cycle(top);
        
        // 每隔 10 个时钟周期打印一次内部状态
        if (cycle_count++ % 10 == 0) {
      printf("PC: 0x%08x | Inst: 0x%08x | R1: %d | R2: %d\n", 
       top->debug_pc, top->debug_inst, top->debug_r1, top->debug_r2);  
					// 注意：%x 打印十六进制，%d 打印十进制
        }
        
        // 如果你想让它跑完自动停下，可以加个判断
        // 比如跑到停机指令时 break;
    }
    // ...
}
