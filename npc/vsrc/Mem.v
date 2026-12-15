module Mem (
    input clk,
    input rst,

    input inst_req,
    input [31:0] inst_addr,
    output reg inst_ready,
    output reg [31:0] inst_data,

    input mem_req,
    input mem_we,
    input [31:0] mem_addr,
    input [31:0] mem_wdata,
    input [7:0] mem_wmask,
    output reg mem_ready,
    output reg [31:0] mem_rdata
);

`ifndef SYNTHESIS
    import "DPI-C" function int pmem_read(input int raddr);
    import "DPI-C" function void pmem_write(input int waddr, input int wdata, input byte wmask);
`endif

    reg [1:0] inst_delay;
    reg [1:0] data_delay;

    always @(posedge clk ) begin
        if (rst) begin
            inst_ready <= 1'b0;
            inst_data <= 32'b0;
            inst_delay <= 2'd0;
        end else begin
            if (inst_req && !inst_ready) begin
                if (inst_delay == 2'd1) begin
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
                inst_ready <= 1'b0;
                inst_delay <= 2'd0;
            end
        end
    end
    
    wire [31:0] aligned_data_addr = {mem_addr[31:2], 2'b00};

    always @(posedge clk ) begin
        if (rst) begin
            mem_ready <= 1'b0;
            mem_rdata <= 32'b0;
            data_delay <= 2'd0;
        end else begin
            if (mem_req && !mem_ready) begin
                if (data_delay == 2'd1) begin
                    mem_ready <= 1'b1;
`ifndef SYNTHESIS
                    if(mem_we) begin
                        pmem_write(aligned_data_addr,mem_wdata,mem_wmask);
                    end else begin
                        mem_rdata <= pmem_read(aligned_data_addr);
                    end
`else
                    if (!mem_we) begin
                        mem_rdata <= 32'b0;
                    end
`endif
                end else begin
                    data_delay <= data_delay + 1'b1;
                end
            end else begin
                mem_ready <= 1'b0;
                data_delay <= 2'd0;
            end
        end
    end
    
endmodule