#include <nvboard.h>
#include "Vtop.h"

// 根据 nm 的输出，nvboard_init 需要一个 int 参数
void nvboard_init(int); 
void nvboard_update();
void nvboard_bind_pin(void *signal, int len, ...);

void nvboard_bind_all_pins(Vtop* top);

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Vtop* top = new Vtop;

    nvboard_bind_all_pins(top);
    
    // 这里传入 0 即可
    nvboard_init(0);

    while (1) {
        nvboard_update();
        top->eval();
    }

    top->final();
    delete top;
    return 0;
}
