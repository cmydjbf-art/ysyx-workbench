module top(
    input clk,
    input rst,
    output [31:0] debug_pc,
    output [31:0] debug_inst,
    output [31:0] debug_r1,
    output [31:0] debug_r2,
		output [31:0] debug_r3,
		output [31:0] debug_r4,
		output [31:0] debug_r8,
		output [31:0] debug_r10,
		output [31:0] debug_r11,
		output [1023:0] debug_regs,
    output [15:0] led
);

    // ==========================================
    // 1. DPI-C 函数声明
    // ==========================================
    import "DPI-C" function int pmem_read(input int raddr);
    import "DPI-C" function void pmem_write(input int waddr, input int wdata, input byte wmask);
    import "DPI-C" function void set_halt();

    // ==========================================
    // 2. 内部信号定义
    // ==========================================
    reg [31:0] pc;
    wire [31:0] inst;
    
    // 指令译码字段
    wire [6:0] opcode = inst[6:0];
    wire [4:0] rd     = inst[11:7];
    wire [2:0] funct3 = inst[14:12];
    wire [4:0] rs1    = inst[19:15];
    wire [4:0] rs2    = inst[24:20];
    wire [6:0] funct7 = inst[31:25];

    // 立即数生成
    wire [31:0] imm_i = {{20{inst[31]}}, inst[31:20]};
    wire [31:0] imm_s = {{20{inst[31]}}, inst[31:25], inst[11:7]};
    wire [31:0] imm_u = {inst[31:12], 12'b0};
    // 1. 新增 J-Type 和 B-Type 的立即数生成
    wire [31:0] imm_j = {{12{inst[31]}}, inst[19:12], inst[20], inst[30:21], 1'b0};
    wire [31:0] imm_b = {{20{inst[31]}}, inst[7], inst[30:25], inst[11:8], 1'b0};
    // ==========================================
    // 1. 完整的 R-Type 和 I-Type 指令解码
    // ==========================================
    wire is_add   = (opcode == 7'h33 && funct3 == 3'h0 && funct7 == 7'h00);
    wire is_sub   = (opcode == 7'h33 && funct3 == 3'h0 && funct7 == 7'h20);
    wire is_sll   = (opcode == 7'h33 && funct3 == 3'h1 && funct7 == 7'h00);
    wire is_slt   = (opcode == 7'h33 && funct3 == 3'h2 && funct7 == 7'h00);
    wire is_sltu  = (opcode == 7'h33 && funct3 == 3'h3 && funct7 == 7'h00);
    wire is_xor   = (opcode == 7'h33 && funct3 == 3'h4 && funct7 == 7'h00);
    wire is_srl   = (opcode == 7'h33 && funct3 == 3'h5 && funct7 == 7'h00);
    wire is_sra   = (opcode == 7'h33 && funct3 == 3'h5 && funct7 == 7'h20);
    wire is_or    = (opcode == 7'h33 && funct3 == 3'h6 && funct7 == 7'h00);
    wire is_and   = (opcode == 7'h33 && funct3 == 3'h7 && funct7 == 7'h00);

    // I-Type 算数指令
    wire is_addi  = (opcode == 7'h13 && funct3 == 3'h0);
    wire is_slti  = (opcode == 7'h13 && funct3 == 3'h2);
    wire is_sltiu = (opcode == 7'h13 && funct3 == 3'h3);
    wire is_xori  = (opcode == 7'h13 && funct3 == 3'h4);
    wire is_ori   = (opcode == 7'h13 && funct3 == 3'h6);
    wire is_andi  = (opcode == 7'h13 && funct3 == 3'h7);

    // ==========================================
    // 2. 完整的 ALU 运算
    // ==========================================
    assign alu_out = 
        (opcode == 7'h37) ? imm_u :                     // lui
        is_add    ? (rdata1 + rdata2) :
        is_sub    ? (rdata1 - rdata2) :
        is_sll    ? (rdata1 << rdata2[4:0]) :
        is_slt    ? (($signed(rdata1) < $signed(rdata2)) ? 32'd1 : 32'd0) :
        is_sltu   ? ((rdata1 < rdata2) ? 32'd1 : 32'd0) :
        is_xor    ? (rdata1 ^ rdata2) :
        is_srl    ? (rdata1 >> rdata2[4:0]) :
        is_sra    ? ($signed(rdata1) >>> rdata2[4:0]) :
        is_or     ? (rdata1 | rdata2) :
        is_and    ? (rdata1 & rdata2) :
        is_addi   ? (rdata1 + imm_i) :
        is_slti   ? (($signed(rdata1) < $signed(imm_i)) ? 32'd1 : 32'd0) :
        is_sltiu  ? ((rdata1 < imm_i) ? 32'd1 : 32'd0) :
        is_xori   ? (rdata1 ^ imm_i) :
        is_ori    ? (rdata1 | imm_i) :
        is_andi   ? (rdata1 & imm_i) :
        (rdata1 + imm_alu);                             // 默认（lw, sw, jalr 的地址计算）

    // ==========================================
    // 3. 完整的分支跳转判断 (B-Type)
    // ==========================================
    wire is_beq  = (opcode == 7'h63 && funct3 == 3'h0);
    wire is_bne  = (opcode == 7'h63 && funct3 == 3'h1);
    wire is_blt  = (opcode == 7'h63 && funct3 == 3'h4);
    wire is_bge  = (opcode == 7'h63 && funct3 == 3'h5);
    wire is_bltu = (opcode == 7'h63 && funct3 == 3'h6);
    wire is_bgeu = (opcode == 7'h63 && funct3 == 3'h7);

    assign branch_taken = 
        (is_beq  && (rdata1 == rdata2)) || 
        (is_bne  && (rdata1 != rdata2)) ||
        (is_blt  && ($signed(rdata1) < $signed(rdata2))) ||
        (is_bge  && ($signed(rdata1) >= $signed(rdata2))) ||
        (is_bltu && (rdata1 < rdata2)) ||
        (is_bgeu && (rdata1 >= rdata2));
    // 2. 新增 B-Type 的跳转判断
    /*wire is_beq  = (opcode == 7'h63 && funct3 == 3'h0);
    wire is_bne  = (opcode == 7'h63 && funct3 == 3'h1);
    wire is_blt  = (opcode == 7'h63 && funct3 == 3'h4);
    wire is_bge  = (opcode == 7'h63 && funct3 == 3'h5);
    wire is_bltu = (opcode == 7'h63 && funct3 == 3'h6);
    wire is_bgeu = (opcode == 7'h63 && funct3 == 3'h7);

    wire branch_taken = (is_beq  && (rdata1 == rdata2)) || 
                        (is_bne  && (rdata1 != rdata2)) ||
                        (is_blt  && ($signed(rdata1) < $signed(rdata2))) ||
                        (is_bge  && ($signed(rdata1) >= $signed(rdata2))) ||
                        (is_bltu && (rdata1 < rdata2)) ||
                        (is_bgeu && (rdata1 >= rdata2));*/
    // 3. 补全 wdata 和 we (极其重要，否则跳转指令无法写回 ra)
    // 如果是 jal，wdata 应该是 pc + 4
    // 注意：你之前可能写死过 wdata，这里需要把 jal 加进去
    wire [31:0] wdata = (opcode == 7'h67 || opcode == 7'h6F) ? (pc + 4) : 
                        (opcode == 7'h03 && funct3 == 3'h2) ? mem_rdata :
                        (opcode == 7'h03 && funct3 == 3'h4) ? lbu_data :
                        alu_out;

    // 更新写使能，加入 jal
    wire we = (opcode == 7'h13) || (opcode == 7'h33) || (opcode == 7'h37) || 
              (opcode == 7'h03) || (opcode == 7'h67) || (opcode == 7'h6F);	
		// 寄存器堆 (32个 32位寄存器)
    reg [31:0] rf [31:0];
    integer i;
    initial begin
        for(i=0; i<32; i=i+1) rf[i] = 0;
    end
		genvar g;
		generate
				for (g = 0; g < 32; g = g + 1) begin : GEN_DEBUG_REGS
						assign debug_regs[g*32 +: 32] = rf[g];
				end
		endgenerate
    // 读寄存器 (x0 恒为 0)
    wire [31:0] rdata1 = (rs1 == 0) ? 0 : rf[rs1];
    wire [31:0] rdata2 = (rs2 == 0) ? 0 : rf[rs2];

    // ==========================================
    // 3. 取指 (IFU)
    // ==========================================
    assign inst = pmem_read(pc);

    // ==========================================
    // 4. 执行与译码 (EXU & IDU)
    // ==========================================
    // ALU 计算逻辑
    wire [31:0] alu_out;
		// 计算访存地址：ALU 需要把 rs1 + 立即数
    // 如果是 store 指令，用 imm_s；如果是 load 或普通指令，用 imm_i
    wire [31:0] imm_alu = (opcode == 7'h23) ? imm_s : imm_i;
    // 区分加法(add)和减法(sub)
    /*wire is_add = (opcode == 7'h33 && funct3 == 3'h0 && funct7 == 7'h00);
    wire is_sub = (opcode == 7'h33 && funct3 == 3'h0 && funct7 == 7'h20);
    // 提取新的 ALU 指令
    wire is_slt   = (opcode == 7'h33 && funct3 == 3'h2);
    wire is_sltu  = (opcode == 7'h33 && funct3 == 3'h3);
    wire is_xor   = (opcode == 7'h33 && funct3 == 3'h4);
    wire is_or    = (opcode == 7'h33 && funct3 == 3'h6);
    wire is_and   = (opcode == 7'h33 && funct3 == 3'h7);

    // 立即数指令（opcode = 0x13）
    wire is_slti  = (opcode == 7'h13 && funct3 == 3'h2);
    wire is_sltiu = (opcode == 7'h13 && funct3 == 3'h3);
    wire is_xori  = (opcode == 7'h13 && funct3 == 3'h4);
    wire is_ori   = (opcode == 7'h13 && funct3 == 3'h6);
    wire is_andi  = (opcode == 7'h13 && funct3 == 3'h7);

    // 更新 alu_out
    assign alu_out = (opcode == 7'h37) ? imm_u : 
                     is_add ? (rdata1 + rdata2) :
                     is_sub ? (rdata1 - rdata2) :
                     is_slt ? (($signed(rdata1) < $signed(rdata2)) ? 32'd1 : 32'd0) :
                     is_sltu ? ((rdata1 < rdata2) ? 32'd1 : 32'd0) :
                     is_xor ? (rdata1 ^ rdata2) :
                     is_or  ? (rdata1 | rdata2) :
                     is_and ? (rdata1 & rdata2) :
                     is_slti ? (($signed(rdata1) < $signed(imm_i)) ? 32'd1 : 32'd0) :
                     is_xori ? (rdata1 ^ imm_i) :
                     is_ori  ? (rdata1 | imm_i) :
                     is_andi ? (rdata1 & imm_i) :
                     (rdata1 + imm_alu); // 默认 addi/lw/sw
    assign alu_out = (opcode == 7'h37) ? imm_u : 
                     is_add ? (rdata1 + rdata2) :
                     is_sub ? (rdata1 - rdata2) :
                     is_slt ? (($signed(rdata1) < $signed(rdata2)) ? 32'd1 : 32'd0) :
                     is_sltu ? ((rdata1 < rdata2) ? 32'd1 : 32'd0) :
                     (rdata1 + imm_alu); // 默认 addi*/
    // 访存数据 (LSU)
    //wire [31:0] mem_rdata = pmem_read(alu_out); // 暂时只读
		// 只有当执行 load 指令 (opcode=0x03) 时，才允许去访问内存
	  // 只有 Load 指令才去读内存，防止像之前那样算出一个巨大的地址导致段错误
    wire is_load = (opcode == 7'h03);
    wire [31:0] mem_rdata = is_load ? pmem_read({alu_out[31:2],2'b00}) : 32'b0;

    // lbu 根据地址的低两位，切出对应的字节，高位补 0
    wire [31:0] lbu_data = (alu_out[1:0] == 2'b00) ? {24'b0, mem_rdata[7:0]} :
                           (alu_out[1:0] == 2'b01) ? {24'b0, mem_rdata[15:8]} :
                           (alu_out[1:0] == 2'b10) ? {24'b0, mem_rdata[23:16]} :
                                                     {24'b0, mem_rdata[31:24]};
    
    // ==========================================
    // 5. 时序逻辑：更新 PC 和 寄存器
    // ==========================================
    always @(posedge clk) begin
        if (rst) begin
            pc <= 32'h80000000;
            for(i=0; i<32; i=i+1) rf[i] <= 0;
        end else begin
            // 写寄存器 (x0 不能写)
						if (opcode == 7'h23) begin // Store
								if (funct3 == 3'h2) begin // sw
										pmem_write({alu_out[31:2],2'b00}, rdata2, 8'hF);
								end else if (funct3 == 3'h0) begin // sb
										// 计算掩码：地址低2位是 0 写第0字节，1 写第1字节...
										// 8'h1 左移 addr[1:0] 位
										pmem_write({alu_out[31:2], 2'b00},
												rdata2 << (alu_out[1:0] * 8),
												8'h1 << alu_out[1:0]);
								end
						end

            if (we && rd != 0) begin
                rf[rd] <= wdata;
            end

            // ====== 更新 PC ======
            if (inst == 32'h00100073) begin // 遇到 ebreak
                set_halt(); 
                pc <= pc;   
            end 
            else if (opcode == 7'h67) begin // jalr
                pc <= (rdata1 + imm_i) & ~1;
            end 
            else if (opcode == 7'h6F) begin // 🚨 新增：jal 无条件跳转
                pc <= pc + imm_j;
            end 
            else if (opcode == 7'h63 && branch_taken) begin // 🚨 新增：beq/bne 条件跳转
                pc <= pc + imm_b;
            end 
            else begin // 默认顺序执行
                pc <= pc + 4;
            end
        end
    end

    // ==========================================
    // 6. 调试与 NVBoard 绑定信号
    // ==========================================
    assign debug_pc = pc;
    assign debug_inst = inst;
    assign debug_r1 = rf[1];
    assign debug_r2 = rf[2];
		assign debug_r3 = rf[3];
		assign debug_r4 = rf[4];
		assign debug_r8 = rf[8];
		assign debug_r10 = rf[10];
		assign debug_r11 = rf[11];
    assign led = rf[1][15:0]; // 把 x1 的值打到 LED 上，方便肉眼观察

endmodule
