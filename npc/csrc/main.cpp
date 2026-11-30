#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "Vexample.h"    // 改成和 Verilog 模块名一致的头文件
#include "verilated.h"

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    // 实例化模块，类名是 Vexample
    Vexample* top = new Vexample;

    for (int i = 0; i < 20; i++) {
        int a = rand() & 1;
        int b = rand() & 1;

        top->a = a;
        top->b = b;
        top->eval();

        printf("a = %d, b = %d, f = %d\n", a, b, top->f);
        assert(top->f == (a ^ b));
    }

    top->final();
    delete top;

    printf("Simulation finished successfully!\n");
    return 0;
}
