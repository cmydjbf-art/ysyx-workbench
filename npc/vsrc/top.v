module top(
  input clk,
  input rst,
  output [15:0] led
);
  // 1. 补充 count 信号的声明（32位线网）
  wire [31:0] count; 
  wire [31:0] next_count;
  wire [15:0] next_led;
  
  // 2. 组合逻辑：加法器
  wire count_enable = (count == 32'd5000000);
  assign next_count = count_enable ? 32'b0 : count + 1'b1;

  // 3. 时序逻辑：实例化触发器（计算 count）
  Reg #(32, 32'b0) count_reg (
    .clk(clk), .rst(rst), 
    .din(next_count), .dout(count), 
    .wen(1'b1)
  );

  // 4. 组合逻辑：移位器
  assign next_led = (count_enable) ? {led[14:0], led[15]} : led;

  // 5. 时序逻辑：实例化触发器（控制 led）
  Reg #(16, 16'b1) led_reg (
    .clk(clk), .rst(rst), 
    .din(next_led), .dout(led), 
    .wen(1'b1)
  );

endmodule

// =========================================================
// 下面是讲义中提供的触发器（Reg）模板源码，放在同一文件方便编译
// =========================================================
module Reg #(WIDTH = 1, RESET_VAL = 0) (
    input clk,
    input rst,
    input [WIDTH-1:0] din,
    output reg [WIDTH-1:0] dout,
    input wen
);
    always @(posedge clk) begin
        if (rst) dout <= RESET_VAL;
        else if (wen) dout <= din;
    end
endmodule
