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
            VL_OUT16(led,15,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ __Vdfg_Regularize_104;
    ::CData/*0:0*/ __Vdfg_Regularize_105;
    ::CData/*0:0*/ __Vdfg_Regularize_106;
    ::CData/*0:0*/ __Vdfg_Regularize_107;
    ::CData/*0:0*/ __Vdfg_Regularize_109;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__clk__1;
    ::IData/*31:0*/ top__DOT____VlemCond_1;
    ::IData/*31:0*/ top__DOT____VlemCall_0__pmem_read;
    ::IData/*31:0*/ top__DOT__pc;
    ::IData/*31:0*/ top__DOT__inst;
    ::IData/*31:0*/ top__DOT__imm_i;
    ::IData/*31:0*/ top__DOT__wdata;
    ::IData/*31:0*/ top__DOT__i;
    ::IData/*31:0*/ top__DOT__rdata1;
    ::IData/*31:0*/ top__DOT__rdata2;
    ::IData/*31:0*/ top__DOT__alu_out;
    ::IData/*31:0*/ top__DOT__mem_rdata;
    ::IData/*31:0*/ __Vfunc_top__DOT__pmem_read__Vfuncout_0;
    ::IData/*31:0*/ __Vdfg_Regularize_108;
    ::VlUnpacked<::IData/*31:0*/, 32> top__DOT__rf;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 2> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 2> __VtraceActivity;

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
