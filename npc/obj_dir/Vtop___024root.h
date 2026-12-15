// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(clk,0,0);
            VL_IN8(rst,0,0);
            VL_OUT8(inst_retired,0,0);
            VL_OUT16(led,15,0);
            VL_OUT8(halted,0,0);
            VL_OUT(debug_pc,31,0);
            VL_OUT(debug_inst,31,0);
            VL_OUT(debug_r1,31,0);
            VL_OUT(debug_r2,31,0);
            VL_OUT(debug_r3,31,0);
            VL_OUT(debug_r4,31,0);
            VL_OUT(debug_r8,31,0);
            VL_OUT(debug_r10,31,0);
            VL_OUT(debug_r11,31,0);
            VL_OUTW(debug_regs,1023,0,32);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ top__DOT__u_mem__DOT__inst_ready;
        ::CData/*0:0*/ top__DOT__u_mem__DOT__mem_ready;
        ::CData/*1:0*/ top__DOT__u_mem__DOT__inst_delay;
        ::CData/*1:0*/ top__DOT__u_mem__DOT__data_delay;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__inst_req;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__mem_req;
        ::CData/*1:0*/ top__DOT__u_npc__DOT__state;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__halted_r;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__inst_retired_r;
        ::CData/*7:0*/ top__DOT__u_npc__DOT__wmask_r;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__mem_wen_r;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__we_r;
        ::CData/*4:0*/ top__DOT__u_npc__DOT__rd_r;
        ::CData/*6:0*/ top__DOT__u_npc__DOT__opcode;
        ::CData/*4:0*/ top__DOT__u_npc__DOT__rd;
        ::CData/*2:0*/ top__DOT__u_npc__DOT__funct3;
        ::CData/*4:0*/ top__DOT__u_npc__DOT__rs1;
        ::CData/*4:0*/ top__DOT__u_npc__DOT__rs2;
        ::CData/*6:0*/ top__DOT__u_npc__DOT__funct7;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_add;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_sub;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_sll;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_slt;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_sltu;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_xor;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_srl;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_sra;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_or;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_and;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_addi;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_slli;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_slti;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_sltiu;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_xori;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_srli;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_srai;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_ori;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_andi;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_auipc;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_lui;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_jal;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_jalr;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_beq;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_bne;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_blt;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_bge;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_bltu;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_bgeu;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__branch_taken;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_load;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_store;
        ::CData/*7:0*/ top__DOT__u_npc__DOT__bdata;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__load_misaligned;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__store_misaligned;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__we;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_r_type;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_i_type;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_branch;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_ebreak;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__is_supported_inst;
        ::CData/*0:0*/ top__DOT__u_npc__DOT__illegal_inst;
        ::CData/*0:0*/ __Vdfg_Regularize_109;
        ::CData/*0:0*/ __Vdfg_Regularize_110;
        ::CData/*0:0*/ __Vdfg_Regularize_111;
    };
    struct {
        ::CData/*0:0*/ __Vdfg_Regularize_112;
        ::CData/*0:0*/ __Vdfg_Regularize_116;
        ::CData/*0:0*/ __Vdfg_Regularize_117;
        ::CData/*0:0*/ __Vdfg_Regularize_118;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__clk__1;
        ::SData/*15:0*/ top__DOT__u_npc__DOT__hdata;
        ::IData/*31:0*/ top__DOT__u_mem__DOT__inst_data;
        ::IData/*31:0*/ top__DOT__u_mem__DOT__mem_rdata;
        ::IData/*31:0*/ top__DOT__u_mem__DOT__aligned_data_addr;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__pc;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__inst_r;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__pc_r;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__alu_out_r;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__wdata_r;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__next_pc_r;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__cur_inst;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__imm_i;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__imm_s;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__imm_u;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__imm_j;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__imm_b;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__imm_alu;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__i;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__rdata1;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__rdata2;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__alu_out;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__calc_next_pc;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__load_addr;
        ::IData/*31:0*/ top__DOT__u_npc__DOT__store_addr;
        ::IData/*31:0*/ __Vdfg_Regularize_113;
        ::IData/*31:0*/ __Vdfg_Regularize_114;
        ::VlUnpacked<::IData/*31:0*/, 32> top__DOT__u_npc__DOT__rf;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 2> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 3> __Vactivity;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);
    VL_UNMOVABLE(Vtop___024root);

    // INTERNAL METHODS
};


#endif  // guard
