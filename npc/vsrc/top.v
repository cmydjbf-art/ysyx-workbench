		module top(
    input clk,
    input rst,
    output [15:0] led,
    // 新增这4个 debug 端口，专门给 C++ 看
    output [31:0] debug_pc,
    output [31:0] debug_inst,
    output [31:0] debug_r1,
    output [31:0] debug_r2,
		output [31:0] debug_r3
);

    // ==========================================
    // 1. 内部信号定义
    // ==========================================
    reg [31:0] pc;
    wire [31:0] inst;
    
    // 指令译码
    wire [7:0]  opcode = inst[31:24];
    wire [3:0]  rd     = inst[23:20];
    wire [3:0]  rs1    = inst[19:16];
    wire [3:0]  rs2    = inst[15:12];
    wire [11:0] imm    = inst[11:0];

    // 寄存器堆：16个 32 位寄存器
    reg [31:0] regs [0:15];
    
    // ALU 和 控制信号
    wire [31:0] alu_in2;
    wire [31:0] alu_out;
    wire        reg_we;       // 寄存器写使能
    wire        is_bne;
    wire        branch_taken;
    wire [31:0] next_pc;

    // ==========================================
    // 2. 指令存储器 ROM (存放程序)
    // ==========================================
    // 自定义指令格式：[31:24] opcode, [23:20] rd, [19:16] rs1, [15:12] rs2, [11:0] imm
    // 指令集：01=ADDI, 02=ADD, 03=BNE, 04=IO, 05=JMP(停机)
    reg [31:0] rom [0:15];
    initial begin
        rom[0] = 32'h01_1_0_0_000; // 0: ADDI r1, r0, 0    (r1 = 0，累加和)
        rom[1] = 32'h01_2_0_0_001; // 1: ADDI r2, r0, 1    (r2 = 1，计数器)
        rom[2] = 32'h01_3_0_0_00B; // 2: ADDI r3, r0, 11   (r3 = 11，循环上限)
        rom[3] = 32'h02_1_1_2_000; // 3: ADD  r1, r1, r2   (r1 = r1 + r2)
        rom[4] = 32'h01_2_2_0_001; // 4: ADDI r2, r2, 1    (r2 = r2 + 1)
        rom[5] = 32'h03_0_2_3_FFE; // 5: BNE  r2, r3, -3   (如果 r2 != r3，则跳回第3条指令)
        rom[6] = 32'h04_0_1_0_000; // 6: IO   r1           (输出 r1 到 LED)
        rom[7] = 32'h05_0_0_0_000; // 7: JMP  (停机，死循环)
        // 剩下的指令设为 NOP (0)
        rom[8] = 32'h0; rom[9] = 32'h0; rom[10] = 32'h0; rom[11] = 32'h0;
        rom[12] = 32'h0; rom[13] = 32'h0; rom[14] = 32'h0; rom[15] = 32'h0;
    end
    // 因为 pc 按字节递增（每次+4），所以取指令时要用 pc[5:2] 作为索引
    assign inst = rom[pc[5:2]];

    // ==========================================
    // 3. 组合逻辑：ALU 与 数据通路
    // ==========================================
    // 第二操作数选择：如果是 ADDI，用立即数；否则用 rs2 的值
    assign alu_in2 = (opcode == 8'h01) ? {{20{imm[11]}}, imm} : regs[rs2];
    // ALU 计算 (加法)
    assign alu_out = regs[rs1] + alu_in2;

    // 控制单元
    assign reg_we = (opcode == 8'h01) || (opcode == 8'h02); // ADDI 或 ADD 时写寄存器
    assign is_bne = (opcode == 8'h03);
    assign branch_taken = is_bne && (regs[rs1] != regs[rs2]); // BNE 条件成立

    // 下一条指令的 PC 计算
   // assign next_pc = branch_taken ? (pc + {{20{imm[11]}}, imm, 2'b00}) : (pc + 32'd4);
		wire[31:0] imm_ext={{20{imm[11]}},imm};
		wire[31:0] offset=imm_ext<<2;
	 // wire [31:0] offset = {{20{imm[11]}}, imm[2:0]};
	//	assign next_pc = branch_taken ? (pc + offset) : (pc + 32'd4);
    // 🚨 故意注入错误：跳转地址偏移多加 4
		assign next_pc = branch_taken ? (pc + offset + 32'd4) : (pc + 32'd4);
    wire [31:0] final_pc = (opcode == 8'h05) ? pc : next_pc;
    reg [15:0] led_reg;

    // 初始化寄存器堆 (r0 固定为 0)
    integer i;
    initial begin
        for (i = 0; i < 16; i = i + 1) regs[i] = 0;
    end

    always @(posedge clk) begin
        if (rst) begin
            pc <= 32'b0;       // 复位时，PC 指向 0 地址
            led_reg <= 16'b0;  // LED 清零
            for (i = 0; i < 16; i = i + 1) regs[i] <= 0;
        end else begin
            pc <= final_pc;    // 更新 PC
            
            // 寄存器写入
            if (reg_we && (rd != 4'b0)) begin
                regs[rd] <= alu_out;
            end
            
            // IO 指令：将指定寄存器的值输出到 LED
            if (opcode == 8'h04) begin
                led_reg <= regs[rs1][15:0];
            end
        end
    end

    assign led = led_reg;
    assign debug_pc   = pc;
    assign debug_inst = inst;
    assign debug_r1   = regs[1];
    assign debug_r2   = regs[2];
		assign debug_r3		= regs[3];
endmodule
