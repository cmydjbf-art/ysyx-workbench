module top(
    input clk,
    input rst,
    output        inst_retired,   // 暴露给 C++ 用于推进 EMU
    output [15:0] led,
    output wire   halted,
    output [31:0] debug_pc,
    output [31:0] debug_inst,
    output [31:0] debug_r1,
    output [31:0] debug_r2,
    output [31:0] debug_r3,
    output [31:0] debug_r4,
    output [31:0] debug_r8,
    output [31:0] debug_r10,
    output [31:0] debug_r11,
    output [1023:0] debug_regs
);

    // 总线连线
    wire        inst_req, inst_ready;
    wire [31:0] inst_addr, inst_data;

    wire        mem_req, mem_ready, mem_we;
    wire [31:0] mem_addr, mem_wdata, mem_rdata;
    wire [7:0]  mem_wmask;

    // 例化 NPC
    npc u_npc(
        .clk(clk),
        .rst(rst),
        
        // 指令总线
        .inst_req(inst_req),
        .inst_addr(inst_addr),
        .inst_ready(inst_ready),
        .inst_data(inst_data),
        
        // 数据总线
        .mem_req(mem_req),
        .mem_wen(mem_we),
        .mem_addr(mem_addr),
        .mem_wdata(mem_wdata),
        .mem_wmask(mem_wmask),
        .mem_ready(mem_ready),
        .mem_rdata(mem_rdata),
        
        // 退休信号与停机
        .inst_retired(inst_retired),
        .halted(halted),
        
        // 调试端口（必须全部连上）
        .debug_pc(debug_pc),
        .debug_inst(debug_inst),
        .debug_r1(debug_r1),
        .debug_r2(debug_r2),
        .debug_r3(debug_r3),
        .debug_r4(debug_r4),
        .debug_r8(debug_r8),
        .debug_r10(debug_r10),
        .debug_r11(debug_r11),
        .debug_regs(debug_regs)
    );

    // 例化带延迟的存储器
    Mem u_mem(
        .clk(clk),
        .rst(rst),
        
        // 指令总线
        .inst_req(inst_req),
        .inst_addr(inst_addr),
        .inst_ready(inst_ready),
        .inst_data(inst_data),
        
        // 数据总线
        .mem_req(mem_req),
        .mem_we(mem_we),
        .mem_addr(mem_addr),
        .mem_wdata(mem_wdata),
        .mem_wmask(mem_wmask),
        .mem_ready(mem_ready),
        .mem_rdata(mem_rdata)
    );

    // LED 绑定
    assign led = debug_r1[15:0];

endmodule
