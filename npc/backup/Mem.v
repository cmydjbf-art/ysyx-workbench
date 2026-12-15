module Mem(
    input clk,
    input rst,

    // ========== 指令总线 (IFU) ==========
    input         inst_req,
    input  [31:0] inst_addr,
    output reg        inst_ready,
    output reg [31:0] inst_data,

    // ========== 数据总线 (LSU) ==========
    input         mem_req,
    input         mem_we,
    input  [31:0] mem_addr,
    input  [31:0] mem_wdata,
    input  [7:0]  mem_wmask,
    output reg        mem_ready,
    output reg [31:0] mem_rdata
);

`ifndef SYNTHESIS
    // 仿真环境下使用 DPI-C 调用 C++ 内存
    import "DPI-C" function int pmem_read(input int raddr);
    import "DPI-C" function void pmem_write(input int waddr, input int wdata, input byte wmask);
`endif

    // 延时计数器，用来模拟内存的访问延迟
    reg [1:0] inst_delay;
    reg [1:0] data_delay;

    // ==========================================
    // 1. 取指总线状态机
    // ==========================================
    always @(posedge clk) begin
        if (rst) begin
            inst_ready <= 1'b0;
            inst_data  <= 32'b0;
            inst_delay <= 2'd0;
        end else begin
            if (inst_req && !inst_ready) begin
                // 如果收到请求且还没应答，进入延迟等待
                if (inst_delay == 2'd1) begin
                    // 延迟 1 拍后，拉高 ready 并返回数据
                    inst_ready <= 1'b1;
`ifndef SYNTHESIS
                    inst_data <= pmem_read(inst_addr);
`else
                    inst_data <= 32'b0; 
`endif
                end else begin
                    inst_delay <= inst_delay + 1'b1;
                end
            end else begin
                // 没有请求，或者已经应答完毕，清零状态
                inst_ready <= 1'b0;
                inst_delay <= 2'd0;
            end
        end
    end

    // ==========================================
    // 2. 数据总线状态机
    // ==========================================
    // 地址按 4 字节对齐
    wire [31:0] aligned_data_addr = {mem_addr[31:2], 2'b00};

    always @(posedge clk) begin
        if (rst) begin
            mem_ready  <= 1'b0;
            mem_rdata  <= 32'b0;
            data_delay <= 2'd0;
        end else begin
            if (mem_req && !mem_ready) begin
                if (data_delay == 2'd1) begin
                    mem_ready <= 1'b1;
`ifndef SYNTHESIS
                    if (mem_we) begin
                        pmem_write(aligned_data_addr, mem_wdata, mem_wmask);
                    end else begin
                        mem_rdata <= pmem_read(aligned_data_addr);
                    end
`else
                    if (!mem_we) mem_rdata <= 32'b0;
`endif
                end else begin
                    data_delay <= data_delay + 1'b1;
                end
            end else begin
                mem_ready  <= 1'b0;
                data_delay <= 2'd0;
            end
        end
    end

endmodule
