module npc(
    input clk,
    input rst,

    // ========== 指令总线接口 (IFU Bus) ==========
    output        inst_req,
    output [31:0] inst_addr,
    input         inst_ready,
    input  [31:0] inst_data,

    // ========== 数据总线接口 (LSU Bus) ==========
    output        mem_req,
    output        mem_wen,
    output [31:0] mem_addr,
    output [31:0] mem_wdata,
    output [7:0]  mem_wmask,
    input         mem_ready,
    input  [31:0] mem_rdata,

    // ========== 指令提交信号（供 DiffTest 使用）==========
    output        inst_retired,

    // ========== 状态与调试接口 ==========
    output wire halted,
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

    // ==========================================
    // 0. 状态机定义
    // ==========================================
    localparam STATE_IDLE     = 2'b00;
    localparam STATE_FETCH    = 2'b01;
    localparam STATE_WAIT_MEM = 2'b10;

    reg [1:0]  state;
    reg [31:0] pc;
    reg        halted_r;
    reg        inst_retired_r;

    // 锁存器
    reg [31:0] inst_r;
    reg [31:0] pc_r;
    reg [31:0] alu_out_r;
    reg [31:0] wdata_r;
    reg [7:0]  wmask_r;
    reg        mem_wen_r;
    reg        we_r;
    reg [4:0]  rd_r;
    reg [31:0] next_pc_r;

    // 当前正在处理的指令
    wire [31:0] cur_inst = (state == STATE_FETCH) ? inst_data : inst_r;

    // ==========================================
    // 1. 指令译码
    // ==========================================
    wire [6:0] opcode = cur_inst[6:0];
    wire [4:0] rd     = cur_inst[11:7];
    wire [2:0] funct3 = cur_inst[14:12];
    wire [4:0] rs1    = cur_inst[19:15];
    wire [4:0] rs2    = cur_inst[24:20];
    wire [6:0] funct7 = cur_inst[31:25];

    wire [31:0] imm_i = {{20{cur_inst[31]}}, cur_inst[31:20]};
    wire [31:0] imm_s = {{20{cur_inst[31]}},
                         cur_inst[31:25], cur_inst[11:7]};
    wire [31:0] imm_u = {cur_inst[31:12], 12'b0};
    wire [31:0] imm_j = {{12{cur_inst[31]}},
                         cur_inst[19:12], cur_inst[20],
                         cur_inst[30:21], 1'b0};
    wire [31:0] imm_b = {{20{cur_inst[31]}},
                         cur_inst[7], cur_inst[30:25],
                         cur_inst[11:8], 1'b0};
    wire [31:0] imm_alu = (opcode == 7'h23) ? imm_s : imm_i;

    // ==========================================
    // 2. 通用寄存器
    // ==========================================
    reg [31:0] rf [0:31];
    integer i;

    initial begin
        for (i = 0; i < 32; i = i + 1)
            rf[i] = 32'b0;
    end

    genvar g;
    generate
        for (g = 0; g < 32; g = g + 1) begin : GEN_DEBUG_REGS
            assign debug_regs[g*32 +: 32] = rf[g];
        end
    endgenerate

    wire [31:0] rdata1 = (rs1 == 5'd0) ? 32'b0 : rf[rs1];
    wire [31:0] rdata2 = (rs2 == 5'd0) ? 32'b0 : rf[rs2];

    // ==========================================
    // 3. ALU 指令译码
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
    wire is_and   = (opcode == 7'h33 && funct3 == 7'h7 && funct7 == 7'h00);

    wire is_addi  = (opcode == 7'h13 && funct3 == 3'h0);
    wire is_slli  = (opcode == 7'h13 && funct3 == 3'h1 && funct7 == 7'h00);
    wire is_slti  = (opcode == 7'h13 && funct3 == 3'h2);
    wire is_sltiu = (opcode == 7'h13 && funct3 == 3'h3);
    wire is_xori  = (opcode == 7'h13 && funct3 == 3'h4);
    wire is_srli  = (opcode == 7'h13 && funct3 == 3'h5 && funct7 == 7'h00);
    wire is_srai  = (opcode == 7'h13 && funct3 == 3'h5 && funct7 == 7'h20);
    wire is_ori   = (opcode == 7'h13 && funct3 == 3'h6);
    wire is_andi  = (opcode == 7'h13 && funct3 == 3'h7);
    wire is_auipc = (opcode == 7'h17);

    // ==========================================
    // 4. ALU
    // ==========================================
    wire [31:0] alu_out =
        (opcode == 7'h37) ? imm_u :
        is_auipc          ? (pc_r + imm_u) :
        is_add            ? (rdata1 + rdata2) :
        is_sub            ? (rdata1 - rdata2) :
        is_sll            ? (rdata1 << rdata2[4:0]) :
        is_slt            ? (($signed(rdata1) < $signed(rdata2)) ? 32'd1 : 32'd0) :
        is_sltu           ? ((rdata1 < rdata2) ? 32'd1 : 32'd0) :
        is_xor            ? (rdata1 ^ rdata2) :
        is_srl            ? (rdata1 >> rdata2[4:0]) :
        is_sra            ? ($signed(rdata1) >>> rdata2[4:0]) :
        is_or             ? (rdata1 | rdata2) :
        is_and            ? (rdata1 & rdata2) :
        is_addi           ? (rdata1 + imm_i) :
        is_slli           ? (rdata1 << imm_i[4:0]) :
        is_slti           ? (($signed(rdata1) < $signed(imm_i)) ? 32'd1 : 32'd0) :
        is_sltiu          ? ((rdata1 < imm_i) ? 32'd1 : 32'd0) :
        is_xori           ? (rdata1 ^ imm_i) :
        is_srli           ? (rdata1 >> imm_i[4:0]) :
        is_srai           ? ($signed(rdata1) >>> imm_i[4:0]) :
        is_ori            ? (rdata1 | imm_i) :
        is_andi           ? (rdata1 & imm_i) :
                            (rdata1 + imm_alu);

    // ==========================================
    // 5. 分支译码与判断
    // ==========================================
    wire is_beq  = (opcode == 7'h63 && funct3 == 3'h0);
    wire is_bne  = (opcode == 7'h63 && funct3 == 3'h1);
    wire is_blt  = (opcode == 7'h63 && funct3 == 3'h4);
    wire is_bge  = (opcode == 7'h63 && funct3 == 3'h5);
    wire is_bltu = (opcode == 7'h63 && funct3 == 3'h6);
    wire is_bgeu = (opcode == 7'h63 && funct3 == 3'h7);

    wire branch_taken =
        (is_beq  && (rdata1 == rdata2)) ||
        (is_bne  && (rdata1 != rdata2)) ||
        (is_blt  && ($signed(rdata1) <  $signed(rdata2))) ||
        (is_bge  && ($signed(rdata1) >= $signed(rdata2))) ||
        (is_bltu && (rdata1 <  rdata2)) ||
        (is_bgeu && (rdata1 >= rdata2));

    wire is_load  = (opcode == 7'h03);
    wire is_store = (opcode == 7'h23);

    // ==========================================
    // 6. 下一条 PC
    // ==========================================
    wire [31:0] calc_next_pc =
        (opcode == 7'h67) ? ((rdata1 + imm_i) & 32'hfffffffe) :
        (opcode == 7'h6f) ? (pc_r + imm_j) :
        (opcode == 7'h63) ? (branch_taken ? (pc_r + imm_b) : (pc_r + 4)) :
                            (pc_r + 4);

    // ==========================================
    // 7. 加载数据选择
    // ==========================================
    wire [7:0] bdata =
        (alu_out_r[1:0] == 2'b00) ? mem_rdata[7:0]   :
        (alu_out_r[1:0] == 2'b01) ? mem_rdata[15:8]  :
        (alu_out_r[1:0] == 2'b10) ? mem_rdata[23:16] :
                                    mem_rdata[31:24];

    wire [15:0] hdata =
        (alu_out_r[1] == 1'b0) ? mem_rdata[15:0] :
                                 mem_rdata[31:16];

    // ==========================================
    // 8. 写回使能与存储地址
    // ==========================================
    wire we =
        (opcode == 7'h13) ||
        (opcode == 7'h33) ||
        (opcode == 7'h37) ||
        (opcode == 7'h17) ||
        (opcode == 7'h03) ||
        (opcode == 7'h67) ||
        (opcode == 7'h6f);

    wire [31:0] store_addr = rdata1 + imm_s;

    // ==========================================
    // 9. 总线信号连接
    // ==========================================
    assign inst_addr = pc_r;
    assign inst_req  = (state == STATE_FETCH);

    assign mem_req   = (state == STATE_WAIT_MEM);
    assign mem_wen   = mem_wen_r;
    assign mem_addr  = alu_out_r;
    assign mem_wdata = wdata_r;
    assign mem_wmask = wmask_r;

    assign inst_retired = inst_retired_r;

    // ==========================================
    // 10. 状态机
    // ==========================================
    always @(posedge clk) begin
        if (rst) begin
            state          <= STATE_IDLE;
            pc             <= 32'h80000000;
            halted_r       <= 1'b0;
            inst_retired_r <= 1'b0;

            for (i = 0; i < 32; i = i + 1)
                rf[i] <= 32'b0;
        end else begin
            inst_retired_r <= 1'b0;

            case (state)
                STATE_IDLE: begin
                    if (!halted_r) begin
                        pc_r  <= pc;
                        state <= STATE_FETCH;
                    end
                end

                STATE_FETCH: begin
                    if (inst_ready) begin
                        inst_r <= inst_data;

                        // ecall：作为中止指令提交，并让 PC 前进 4
                        if (inst_data == 32'h00100073) begin
                            pc             <= pc_r + 32'd4;
                            inst_retired_r <= 1'b1;
                            halted_r       <= 1'b1;
                            state          <= STATE_IDLE;
                        end

                        // Load / Store
                        else if ((inst_data[6:0] == 7'h03) ||
                                 (inst_data[6:0] == 7'h23)) begin
                            alu_out_r <= (inst_data[6:0] == 7'h03)
                                       ? (rdata1 + imm_i)
                                       : store_addr;

                            wdata_r <=
                                (inst_data[14:12] == 3'h0)
                                    ? (rdata2 << (store_addr[1:0] * 8)) :
                                (inst_data[14:12] == 3'h1)
                                    ? (rdata2 << (store_addr[1] * 16)) :
                                      rdata2;

                            // wmask 的每一位对应一个字节
                            wmask_r <=
                                (inst_data[14:12] == 3'h2)
                                    ? 8'h0f :
                                (inst_data[14:12] == 3'h0)
                                    ? (8'h01 << store_addr[1:0]) :
                                (inst_data[14:12] == 3'h1)
                                    ? (8'h03 << store_addr[1:0]) :
                                      8'h00;

                            mem_wen_r <= (inst_data[6:0] == 7'h23);
                            rd_r      <= inst_data[11:7];
                            next_pc_r <= calc_next_pc;
                            state     <= STATE_WAIT_MEM;
                        end

                        // 其他普通指令
                        else begin
                            if (we && inst_data[11:7] != 5'd0) begin
                                rf[inst_data[11:7]] <=
                                    (inst_data[6:0] == 7'h67 ||
                                     inst_data[6:0] == 7'h6f)
                                        ? (pc_r + 32'd4)
                                        : alu_out;
                            end

                            pc             <= calc_next_pc;
                            inst_retired_r <= 1'b1;
                            state          <= STATE_IDLE;
                        end
                    end
                end

                STATE_WAIT_MEM: begin
                    if (mem_ready) begin
                        if (!mem_wen_r && rd_r != 5'd0) begin
                            rf[rd_r] <=
                                (inst_r[14:12] == 3'h0)
                                    ? {{24{bdata[7]}}, bdata} :
                                (inst_r[14:12] == 3'h4)
                                    ? {24'b0, bdata} :
                                (inst_r[14:12] == 3'h1)
                                    ? {{16{hdata[15]}}, hdata} :
                                (inst_r[14:12] == 3'h5)
                                    ? {16'b0, hdata} :
                                      mem_rdata;
                        end

                        pc             <= next_pc_r;
                        inst_retired_r <= 1'b1;
                        state          <= STATE_IDLE;
                    end
                end

                default: begin
                    state <= STATE_IDLE;
                end
            endcase
        end
    end

    // ==========================================
    // 11. 调试信号
    // ==========================================
    assign halted     = halted_r;
    assign debug_pc   = pc;
    assign debug_inst = inst_r;
    assign debug_r1   = rf[1];
    assign debug_r2   = rf[2];
    assign debug_r3   = rf[3];
    assign debug_r4   = rf[4];
    assign debug_r8   = rf[8];
    assign debug_r10  = rf[10];
    assign debug_r11  = rf[11];

endmodule
