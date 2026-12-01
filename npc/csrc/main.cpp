#include <nvboard.h>
#include "Vtop.h"

// 声明底层的 NVBoard 函数（保留我们之前填坑的经验）
void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);

void nvboard_bind_all_pins(Vtop* top);

// 核心：产生一个时钟周期
void single_cycle(Vtop* top) {
    top->clk = 0; 
    top->eval();   // 下降沿，电路准备
    top->clk = 1; 
    top->eval();   // 上升沿，触发器状态更新
}

// 核心：复位函数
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

    reset(top, 10); // 先复位 10 个周期，让电路进入初始状态

    while (1) {
        nvboard_update(); // 刷新板子（看有没有按下复位键）
        single_cycle(top); // 敲一下时钟节拍，让电路走一步
    }

    top->final();
    delete top;
    return 0;
}
