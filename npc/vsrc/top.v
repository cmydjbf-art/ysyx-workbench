module top(
    input clk,
    input rst,
    output [31:0] debug_pc,
    output [31:0] debug_inst,
    output [31:0] debug_r1,
    output [31:0] debug_r2,
		output [31:0] debug_r3,
		output [31:0] debug_r10,
		output [31:0] debug_r11,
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

    // 立即数生成
    wire [31:0] imm_i = {{20{inst[31]}}, inst[31:20]};
    wire [31:0] imm_s = {{20{inst[31]}}, inst[31:25], inst[11:7]};
    wire [31:0] imm_u = {inst[31:12], 12'b0};

    // 寄存器堆 (32个 32位寄存器)
    reg [31:0] rf [31:0];
    integer i;
    initial begin
        for(i=0; i<32; i=i+1) rf[i] = 0;
    end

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
    assign alu_out = (opcode == 7'h37) ? imm_u :
                     (opcode == 7'h33) ? (rdata1 + rdata2) :
                     (rdata1 + imm_alu);

    // 访存数据 (LSU)
    //wire [31:0] mem_rdata = pmem_read(alu_out); // 暂时只读
		// 只有当执行 load 指令 (opcode=0x03) 时，才允许去访问内存
	  // 只有 Load 指令才去读内存，防止像之前那样算出一个巨大的地址导致段错误
    wire is_load = (opcode == 7'h03);
    wire [31:0] mem_rdata = is_load ? pmem_read(alu_out) : 32'b0;

    // lbu 根据地址的低两位，切出对应的字节，高位补 0
    wire [31:0] lbu_data = (alu_out[1:0] == 2'b00) ? {24'b0, mem_rdata[7:0]} :
                           (alu_out[1:0] == 2'b01) ? {24'b0, mem_rdata[15:8]} :
                           (alu_out[1:0] == 2'b10) ? {24'b0, mem_rdata[23:16]} :
                                                     {24'b0, mem_rdata[31:24]};
    
    // 写回数据选择 (WBU)
    wire [31:0] wdata = (opcode == 7'h67) ? (pc + 4) : // jalr
                        (opcode == 7'h03 && funct3 == 3'h2) ? mem_rdata : // lw
                        (opcode == 7'h03 && funct3 == 3'h4) ? lbu_data :  // lbu
                        alu_out; // 其他
    // 寄存器写使能
    wire we = (opcode == 7'h13) || (opcode == 7'h33) || 
              (opcode == 7'h37) || (opcode == 7'h03) || (opcode == 7'h67);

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
										pmem_write(alu_out, rdata2, 8'hF);
								end else if (funct3 == 3'h0) begin // sb
										// 计算掩码：地址低2位是 0 写第0字节，1 写第1字节...
										// 8'h1 左移 addr[1:0] 位
										pmem_write(alu_out, rdata2<<(alu_out[1:0]*8), 8'h1 << alu_out[1:0]);
								end
						end

            if (we && rd != 0) begin
                rf[rd] <= wdata;
            end

            // 更新 PC
            if (inst == 32'h00100073) begin // 遇到 ebreak
                set_halt(); // 通知 C++ 停机
                pc <= pc;   // PC 保持不动
            end else if (opcode == 7'h67) begin // jalr
                pc <= (rdata1 + imm_i) & ~1;
            end else begin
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
		assign debug_r10 = rf[10];
		assign debug_r11 = rf[11];
    assign led = rf[1][15:0]; // 把 x1 的值打到 LED 上，方便肉眼观察

endmodule
