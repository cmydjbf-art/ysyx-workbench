// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern "C" int pmem_read(int raddr);

void Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_read_TOP(::IData/*31:0*/ raddr, ::IData/*31:0*/ &pmem_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_read_TOP\n"); );
    // Body
    int raddr__Vcvt;
    raddr__Vcvt = raddr;
    int pmem_read__Vfuncrtn__Vcvt;
    pmem_read__Vfuncrtn__Vcvt = VerilatedDpi::callImportFunction(
                                                                 nullptr, 
                                                                 "vsrc/Mem.v", 0x00000014U, &pmem_read, 
                                                                 raddr__Vcvt);
    pmem_read__Vfuncrtn = (pmem_read__Vfuncrtn__Vcvt);
}

extern "C" void pmem_write(int waddr, int wdata, char wmask);

void Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_write_TOP(::IData/*31:0*/ waddr, ::IData/*31:0*/ wdata, ::CData/*7:0*/ wmask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_write_TOP\n"); );
    // Body
    int waddr__Vcvt;
    waddr__Vcvt = waddr;
    int wdata__Vcvt;
    wdata__Vcvt = wdata;
    char wmask__Vcvt;
    wmask__Vcvt = wmask;
    VerilatedDpi::callImportFunction(nullptr, "vsrc/Mem.v", 0x00000015U, &pmem_write, 
                                     waddr__Vcvt, wdata__Vcvt, wmask__Vcvt);
}

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[1U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[1U]) 
                                     | (::IData)((::IData)(firstIteration)));
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__ico
        vlSelfRef.__VicoTriggered[0U] = (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.__VprimaryPorts.rst) 
                                                               != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst__0)) 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.__VprimaryPorts.clk) 
                                                                != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0)))));
        vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.__VprimaryPorts.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.__VprimaryPorts.rst;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((::IData)(vlSelfRef.__VprimaryPorts.clk) 
                                                             & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__1)))));
        vlSelfRef.__Vtrigprevexpr___TOP__clk__1 = vlSelfRef.__VprimaryPorts.clk;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[2U] = 1U;
                Vtop___024root___nba_sequent__TOP__0(vlSelf);
            }
        }
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const ::VlUnpacked<::CData/*0:0*/, 256> Vtop__ConstPool__CONSARRAY_0;
extern const ::VlUnpacked<::CData/*0:0*/, 256> Vtop__ConstPool__CONSARRAY_1;

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_0;
    ::IData/*31:0*/ __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_1;
    ::CData/*7:0*/ __Vtableidx_0;
    ::CData/*0:0*/ __Vdly__top__DOT__u_mem__DOT__inst_ready_0;
    ::CData/*1:0*/ __Vdly__top__DOT__u_mem__DOT__inst_delay_2;
    ::CData/*0:0*/ __Vdly__top__DOT__u_mem__DOT__mem_ready_3;
    ::CData/*1:0*/ __Vdly__top__DOT__u_mem__DOT__data_delay_5;
    ::CData/*1:0*/ __Vdly__top__DOT__u_npc__DOT__state_6;
    ::IData/*31:0*/ __Vdly__top__DOT__u_npc__DOT__pc_7;
    ::CData/*0:0*/ __Vdly_Set__top__DOT__u_npc__DOT__rf_18;
    ::IData/*31:0*/ __Vdly_Val__top__DOT__u_npc__DOT__rf_19;
    ::CData/*4:0*/ __Vdly_Dim0__top__DOT__u_npc__DOT__rf_20;
    ::CData/*0:0*/ __Vdly_Set__top__DOT__u_npc__DOT__rf_21;
    ::IData/*31:0*/ __Vdly_Val__top__DOT__u_npc__DOT__rf_22;
    ::CData/*4:0*/ __Vdly_Dim0__top__DOT__u_npc__DOT__rf_23;
    ::CData/*0:0*/ __Vdly_Set__top__DOT__u_npc__DOT__rf_24;
    // Body
    __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_0 = 0;
    __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_1 = 0;
    __Vtableidx_0 = 0;
    __Vdly__top__DOT__u_mem__DOT__inst_ready_0 = 0;
    __Vdly__top__DOT__u_mem__DOT__inst_delay_2 = 0;
    __Vdly__top__DOT__u_mem__DOT__mem_ready_3 = 0;
    __Vdly__top__DOT__u_mem__DOT__data_delay_5 = 0;
    __Vdly__top__DOT__u_npc__DOT__state_6 = 0;
    __Vdly__top__DOT__u_npc__DOT__pc_7 = 0;
    __Vdly_Set__top__DOT__u_npc__DOT__rf_18 = 0;
    __Vdly_Val__top__DOT__u_npc__DOT__rf_19 = 0;
    __Vdly_Dim0__top__DOT__u_npc__DOT__rf_20 = 0;
    __Vdly_Set__top__DOT__u_npc__DOT__rf_21 = 0;
    __Vdly_Val__top__DOT__u_npc__DOT__rf_22 = 0;
    __Vdly_Dim0__top__DOT__u_npc__DOT__rf_23 = 0;
    __Vdly_Set__top__DOT__u_npc__DOT__rf_24 = 0;
    __Vdly__top__DOT__u_mem__DOT__inst_ready_0 = vlSelfRef.top__DOT__u_mem__DOT__inst_ready;
    __Vdly__top__DOT__u_mem__DOT__inst_delay_2 = vlSelfRef.top__DOT__u_mem__DOT__inst_delay;
    __Vdly__top__DOT__u_npc__DOT__state_6 = vlSelfRef.top__DOT__u_npc__DOT__state;
    __Vdly__top__DOT__u_npc__DOT__pc_7 = vlSelfRef.top__DOT__u_npc__DOT__pc;
    __Vdly__top__DOT__u_mem__DOT__mem_ready_3 = vlSelfRef.top__DOT__u_mem__DOT__mem_ready;
    __Vdly__top__DOT__u_mem__DOT__data_delay_5 = vlSelfRef.top__DOT__u_mem__DOT__data_delay;
    __Vdly_Set__top__DOT__u_npc__DOT__rf_18 = 0U;
    __Vdly_Set__top__DOT__u_npc__DOT__rf_21 = 0U;
    __Vdly_Set__top__DOT__u_npc__DOT__rf_24 = 0U;
    if (vlSelfRef.__VprimaryPorts.rst) {
        vlSelfRef.top__DOT__u_npc__DOT__i = 0x00000020U;
        __Vdly__top__DOT__u_npc__DOT__state_6 = 0U;
        __Vdly__top__DOT__u_npc__DOT__pc_7 = 0x80000000U;
        __Vdly_Set__top__DOT__u_npc__DOT__rf_18 = 1U;
    } else {
        if ((0U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if ((1U & (~ (::IData)(vlSelfRef.top__DOT__u_npc__DOT__halted_r)))) {
                __Vdly__top__DOT__u_npc__DOT__state_6 = 1U;
            }
        } else if ((1U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if (vlSelfRef.top__DOT__u_mem__DOT__inst_ready) {
                __Vdly__top__DOT__u_npc__DOT__state_6 
                    = ((0x00100073U == vlSelfRef.top__DOT__u_npc__DOT__cur_inst)
                        ? 0U : ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst)
                                 ? (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                     | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned))
                                     ? 0U : (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                                              | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store))
                                              ? 2U : 0U))
                                 : 0U));
            }
        } else if ((2U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if (vlSelfRef.top__DOT__u_mem__DOT__mem_ready) {
                __Vdly__top__DOT__u_npc__DOT__state_6 = 0U;
            }
        } else {
            __Vdly__top__DOT__u_npc__DOT__state_6 = 0U;
        }
        if ((0U != (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if ((1U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
                if (vlSelfRef.top__DOT__u_mem__DOT__inst_ready) {
                    if ((0x00100073U == vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) {
                        __Vdly__top__DOT__u_npc__DOT__pc_7 
                            = ((::IData)(4U) + vlSelfRef.top__DOT__u_npc__DOT__pc_r);
                    } else if (vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst) {
                        if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                      | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned))))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                                          | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store))))) {
                                __Vdly__top__DOT__u_npc__DOT__pc_7 
                                    = vlSelfRef.top__DOT__u_npc__DOT__calc_next_pc;
                            }
                        }
                    }
                    if ((0x00100073U != vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) {
                        if (vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst) {
                            if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                          | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned))))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                                              | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store))))) {
                                    if ((((0x13U == 
                                           (0x0000007fU 
                                            & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                          | ((0x33U 
                                              == (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                             | ((0x37U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                | ((0x17U 
                                                    == 
                                                    (0x0000007fU 
                                                     & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                   | ((3U 
                                                       == 
                                                       (0x0000007fU 
                                                        & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                      | ((0x6fU 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                         | (0x67U 
                                                            == 
                                                            (0x0000007fU 
                                                             & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)))))))) 
                                         & (0U != (0x0000001fU 
                                                   & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                      >> 7U))))) {
                                        __Vdly_Val__top__DOT__u_npc__DOT__rf_19 
                                            = (((0x67U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_mem__DOT__inst_data)) 
                                                | (0x6fU 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.top__DOT__u_mem__DOT__inst_data)))
                                                ? ((::IData)(4U) 
                                                   + vlSelfRef.top__DOT__u_npc__DOT__pc_r)
                                                : vlSelfRef.top__DOT__u_npc__DOT__alu_out);
                                        __Vdly_Dim0__top__DOT__u_npc__DOT__rf_20 
                                            = (0x0000001fU 
                                               & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                  >> 7U));
                                        __Vdly_Set__top__DOT__u_npc__DOT__rf_21 = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
                if (vlSelfRef.top__DOT__u_mem__DOT__mem_ready) {
                    __Vdly__top__DOT__u_npc__DOT__pc_7 
                        = vlSelfRef.top__DOT__u_npc__DOT__next_pc_r;
                    if (((~ (::IData)(vlSelfRef.top__DOT__u_npc__DOT__mem_wen_r)) 
                         & (0U != (::IData)(vlSelfRef.top__DOT__u_npc__DOT__rd_r)))) {
                        __Vdly_Val__top__DOT__u_npc__DOT__rf_22 
                            = ((0U == (7U & (vlSelfRef.top__DOT__u_npc__DOT__inst_r 
                                             >> 0x0cU)))
                                ? (((- (::IData)((1U 
                                                  & ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__bdata) 
                                                     >> 7U)))) 
                                    << 8U) | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__bdata))
                                : ((4U == (7U & (vlSelfRef.top__DOT__u_npc__DOT__inst_r 
                                                 >> 0x0cU)))
                                    ? (::IData)(vlSelfRef.top__DOT__u_npc__DOT__bdata)
                                    : ((1U == (7U & 
                                               (vlSelfRef.top__DOT__u_npc__DOT__inst_r 
                                                >> 0x0cU)))
                                        ? (((- (::IData)(
                                                         (1U 
                                                          & ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__hdata) 
                                                             >> 0x0fU)))) 
                                            << 0x00000010U) 
                                           | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__hdata))
                                        : ((5U == (7U 
                                                   & (vlSelfRef.top__DOT__u_npc__DOT__inst_r 
                                                      >> 0x0cU)))
                                            ? (::IData)(vlSelfRef.top__DOT__u_npc__DOT__hdata)
                                            : vlSelfRef.top__DOT__u_mem__DOT__mem_rdata))));
                        __Vdly_Dim0__top__DOT__u_npc__DOT__rf_23 
                            = vlSelfRef.top__DOT__u_npc__DOT__rd_r;
                        __Vdly_Set__top__DOT__u_npc__DOT__rf_24 = 1U;
                    }
                }
            }
        }
    }
    if (__Vdly_Set__top__DOT__u_npc__DOT__rf_18) {
        vlSelfRef.top__DOT__u_npc__DOT__rf[0U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[1U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[2U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[3U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[4U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[5U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[6U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[7U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[8U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[9U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[10U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[11U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[12U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[13U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[14U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[15U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[16U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[17U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[18U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[19U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[20U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[21U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[22U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[23U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[24U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[25U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[26U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[27U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[28U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[29U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[30U] = 0U;
        vlSelfRef.top__DOT__u_npc__DOT__rf[31U] = 0U;
    }
    if (__Vdly_Set__top__DOT__u_npc__DOT__rf_21) {
        vlSelfRef.top__DOT__u_npc__DOT__rf[__Vdly_Dim0__top__DOT__u_npc__DOT__rf_20] 
            = __Vdly_Val__top__DOT__u_npc__DOT__rf_19;
    }
    if (__Vdly_Set__top__DOT__u_npc__DOT__rf_24) {
        vlSelfRef.top__DOT__u_npc__DOT__rf[__Vdly_Dim0__top__DOT__u_npc__DOT__rf_23] 
            = __Vdly_Val__top__DOT__u_npc__DOT__rf_22;
    }
    vlSelfRef.__VprimaryPorts.debug_r2 = vlSelfRef.top__DOT__u_npc__DOT__rf[2U];
    vlSelfRef.__VprimaryPorts.debug_r3 = vlSelfRef.top__DOT__u_npc__DOT__rf[3U];
    vlSelfRef.__VprimaryPorts.debug_r4 = vlSelfRef.top__DOT__u_npc__DOT__rf[4U];
    vlSelfRef.__VprimaryPorts.debug_r8 = vlSelfRef.top__DOT__u_npc__DOT__rf[8U];
    vlSelfRef.__VprimaryPorts.debug_r10 = vlSelfRef.top__DOT__u_npc__DOT__rf[10U];
    vlSelfRef.__VprimaryPorts.debug_r11 = vlSelfRef.top__DOT__u_npc__DOT__rf[11U];
    vlSelfRef.__VprimaryPorts.debug_r1 = vlSelfRef.top__DOT__u_npc__DOT__rf[1U];
    if (vlSelfRef.__VprimaryPorts.rst) {
        vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r = 0U;
    } else {
        vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r = 0U;
        if ((0U != (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if ((1U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
                if (vlSelfRef.top__DOT__u_mem__DOT__inst_ready) {
                    if ((0x00100073U == vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) {
                        vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r = 1U;
                    } else if (vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst) {
                        if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                      | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned))))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                                          | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store))))) {
                                vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r = 1U;
                            }
                        }
                    }
                }
            } else if ((2U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
                if (vlSelfRef.top__DOT__u_mem__DOT__mem_ready) {
                    vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r = 1U;
                }
            }
        }
    }
    if ((1U & (~ (::IData)(vlSelfRef.__VprimaryPorts.rst)))) {
        if ((0U != (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if ((1U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
                if (vlSelfRef.top__DOT__u_mem__DOT__inst_ready) {
                    if ((0x00100073U != vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) {
                        if (vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst) {
                            if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                          | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned))))) {
                                if (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                                     | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store))) {
                                    vlSelfRef.top__DOT__u_npc__DOT__next_pc_r 
                                        = vlSelfRef.top__DOT__u_npc__DOT__calc_next_pc;
                                    vlSelfRef.top__DOT__u_npc__DOT__rd_r 
                                        = (0x0000001fU 
                                           & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                              >> 7U));
                                }
                            }
                        }
                    }
                    vlSelfRef.top__DOT__u_npc__DOT__inst_r 
                        = vlSelfRef.top__DOT__u_mem__DOT__inst_data;
                }
            }
        }
    }
    if (vlSelfRef.__VprimaryPorts.rst) {
        __Vdly__top__DOT__u_mem__DOT__mem_ready_3 = 0U;
        vlSelfRef.top__DOT__u_mem__DOT__mem_rdata = 0U;
        __Vdly__top__DOT__u_mem__DOT__data_delay_5 = 0U;
    } else if (((2U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state)) 
                & (~ (::IData)(vlSelfRef.top__DOT__u_mem__DOT__mem_ready)))) {
        if ((1U == (::IData)(vlSelfRef.top__DOT__u_mem__DOT__data_delay))) {
            __Vdly__top__DOT__u_mem__DOT__mem_ready_3 = 1U;
            if (vlSelfRef.top__DOT__u_npc__DOT__mem_wen_r) {
                Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_write_TOP(
                                                                                (0xfffffffcU 
                                                                                & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r), vlSelfRef.top__DOT__u_npc__DOT__wdata_r, vlSelfRef.top__DOT__u_npc__DOT__wmask_r);
            } else {
                Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_read_TOP(
                                                                                (0xfffffffcU 
                                                                                & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r), __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_1);
                vlSelfRef.top__DOT__u_mem__DOT__mem_rdata 
                    = __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_1;
            }
        } else {
            __Vdly__top__DOT__u_mem__DOT__data_delay_5 
                = (3U & ((::IData)(1U) + (::IData)(vlSelfRef.top__DOT__u_mem__DOT__data_delay)));
        }
    } else {
        __Vdly__top__DOT__u_mem__DOT__mem_ready_3 = 0U;
        __Vdly__top__DOT__u_mem__DOT__data_delay_5 = 0U;
    }
    vlSelfRef.__VprimaryPorts.inst_retired = vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r;
    vlSelfRef.__VprimaryPorts.led = (0x0000ffffU & vlSelfRef.__VprimaryPorts.debug_r1);
    vlSelfRef.__VprimaryPorts.debug_regs[0U] = vlSelfRef.top__DOT__u_npc__DOT__rf[0U];
    vlSelfRef.__VprimaryPorts.debug_regs[1U] = vlSelfRef.__VprimaryPorts.debug_r1;
    vlSelfRef.__VprimaryPorts.debug_regs[2U] = (::IData)(
                                                         (((::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r3)) 
                                                           << 0x00000020U) 
                                                          | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r2))));
    vlSelfRef.__VprimaryPorts.debug_regs[3U] = (::IData)(
                                                         ((((::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r3)) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r2))) 
                                                          >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[4U] = vlSelfRef.__VprimaryPorts.debug_r4;
    vlSelfRef.__VprimaryPorts.debug_regs[5U] = (::IData)(
                                                         (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[6U])) 
                                                           << 0x00000020U) 
                                                          | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[5U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[6U] = (::IData)(
                                                         ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[6U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[5U]))) 
                                                          >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[7U] = vlSelfRef.top__DOT__u_npc__DOT__rf[7U];
    vlSelfRef.__VprimaryPorts.debug_regs[8U] = (::IData)(
                                                         (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[9U])) 
                                                           << 0x00000020U) 
                                                          | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r8))));
    vlSelfRef.__VprimaryPorts.debug_regs[9U] = (::IData)(
                                                         ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[9U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r8))) 
                                                          >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[10U] = vlSelfRef.__VprimaryPorts.debug_r10;
    vlSelfRef.__VprimaryPorts.debug_regs[11U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[12U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r11))));
    vlSelfRef.__VprimaryPorts.debug_regs[12U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[12U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r11))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[13U] = vlSelfRef.top__DOT__u_npc__DOT__rf[13U];
    vlSelfRef.__VprimaryPorts.debug_regs[14U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[15U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[14U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[15U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[15U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[14U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[16U] = vlSelfRef.top__DOT__u_npc__DOT__rf[16U];
    vlSelfRef.__VprimaryPorts.debug_regs[17U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[18U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[17U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[18U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[18U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[17U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[19U] = vlSelfRef.top__DOT__u_npc__DOT__rf[19U];
    vlSelfRef.__VprimaryPorts.debug_regs[20U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[21U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[20U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[21U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[21U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[20U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[22U] = vlSelfRef.top__DOT__u_npc__DOT__rf[22U];
    vlSelfRef.__VprimaryPorts.debug_regs[23U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[24U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[23U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[24U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[24U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[23U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[25U] = vlSelfRef.top__DOT__u_npc__DOT__rf[25U];
    vlSelfRef.__VprimaryPorts.debug_regs[26U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[27U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[26U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[27U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[27U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[26U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[28U] = vlSelfRef.top__DOT__u_npc__DOT__rf[28U];
    vlSelfRef.__VprimaryPorts.debug_regs[29U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[30U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[29U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[30U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[30U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__u_npc__DOT__rf[29U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[31U] = vlSelfRef.top__DOT__u_npc__DOT__rf[31U];
    vlSelfRef.top__DOT__u_mem__DOT__data_delay = __Vdly__top__DOT__u_mem__DOT__data_delay_5;
    vlSelfRef.top__DOT__u_mem__DOT__mem_ready = __Vdly__top__DOT__u_mem__DOT__mem_ready_3;
    vlSelfRef.__VprimaryPorts.debug_inst = vlSelfRef.top__DOT__u_npc__DOT__inst_r;
    if ((1U & (~ (::IData)(vlSelfRef.__VprimaryPorts.rst)))) {
        if ((0U != (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if ((1U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
                if (vlSelfRef.top__DOT__u_mem__DOT__inst_ready) {
                    if ((0x00100073U != vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) {
                        if (vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst) {
                            if ((1U & (~ ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                          | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned))))) {
                                if (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                                     | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store))) {
                                    vlSelfRef.top__DOT__u_npc__DOT__mem_wen_r 
                                        = (0x23U == 
                                           (0x0000007fU 
                                            & vlSelfRef.top__DOT__u_mem__DOT__inst_data));
                                    vlSelfRef.top__DOT__u_npc__DOT__wmask_r 
                                        = ((2U == (7U 
                                                   & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                      >> 0x0cU)))
                                            ? 0x0000000fU
                                            : (0x000000ffU 
                                               & ((0U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                       >> 0x0cU)))
                                                   ? 
                                                  ((::IData)(1U) 
                                                   << 
                                                   (3U 
                                                    & vlSelfRef.top__DOT__u_npc__DOT__store_addr))
                                                   : 
                                                  ((1U 
                                                    == 
                                                    (7U 
                                                     & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                        >> 0x0cU)))
                                                    ? 
                                                   ((::IData)(3U) 
                                                    << 
                                                    (3U 
                                                     & vlSelfRef.top__DOT__u_npc__DOT__store_addr))
                                                    : 0U))));
                                    vlSelfRef.top__DOT__u_npc__DOT__wdata_r 
                                        = ((0U == (7U 
                                                   & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                      >> 0x0cU)))
                                            ? VL_SHIFTL_III(32,32,32, vlSelfRef.top__DOT__u_npc__DOT__rdata2, 
                                                            ((::IData)(
                                                                       (3U 
                                                                        & vlSelfRef.top__DOT__u_npc__DOT__store_addr)) 
                                                             << 3U))
                                            : ((1U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                                                    >> 0x0cU)))
                                                ? VL_SHIFTL_III(32,32,32, vlSelfRef.top__DOT__u_npc__DOT__rdata2, 
                                                                ((::IData)(
                                                                           (1U 
                                                                            & (vlSelfRef.top__DOT__u_npc__DOT__store_addr 
                                                                               >> 1U))) 
                                                                 << 4U))
                                                : vlSelfRef.top__DOT__u_npc__DOT__rdata2));
                                    vlSelfRef.top__DOT__u_npc__DOT__alu_out_r 
                                        = ((3U == (0x0000007fU 
                                                   & vlSelfRef.top__DOT__u_mem__DOT__inst_data))
                                            ? (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                               + vlSelfRef.top__DOT__u_npc__DOT__imm_i)
                                            : vlSelfRef.top__DOT__u_npc__DOT__store_addr);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (vlSelfRef.__VprimaryPorts.rst) {
        __Vdly__top__DOT__u_mem__DOT__inst_ready_0 = 0U;
        vlSelfRef.top__DOT__u_mem__DOT__inst_data = 0U;
        __Vdly__top__DOT__u_mem__DOT__inst_delay_2 = 0U;
    } else if (((1U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state)) 
                & (~ (::IData)(vlSelfRef.top__DOT__u_mem__DOT__inst_ready)))) {
        if ((1U == (::IData)(vlSelfRef.top__DOT__u_mem__DOT__inst_delay))) {
            __Vdly__top__DOT__u_mem__DOT__inst_ready_0 = 1U;
            Vtop___024root____Vdpiimwrap_top__DOT__u_mem__DOT__pmem_read_TOP(vlSelfRef.top__DOT__u_npc__DOT__pc_r, __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_0);
            vlSelfRef.top__DOT__u_mem__DOT__inst_data 
                = __Vfunc_top__DOT__u_mem__DOT__pmem_read__Vfuncout_0;
        } else {
            __Vdly__top__DOT__u_mem__DOT__inst_delay_2 
                = (3U & ((::IData)(1U) + (::IData)(vlSelfRef.top__DOT__u_mem__DOT__inst_delay)));
        }
    } else {
        __Vdly__top__DOT__u_mem__DOT__inst_ready_0 = 0U;
        __Vdly__top__DOT__u_mem__DOT__inst_delay_2 = 0U;
    }
    if ((1U & (~ (::IData)(vlSelfRef.__VprimaryPorts.rst)))) {
        if ((0U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))) {
            if ((1U & (~ (::IData)(vlSelfRef.top__DOT__u_npc__DOT__halted_r)))) {
                vlSelfRef.top__DOT__u_npc__DOT__pc_r 
                    = vlSelfRef.top__DOT__u_npc__DOT__pc;
            }
        }
    }
    vlSelfRef.top__DOT__u_mem__DOT__aligned_data_addr 
        = (0xfffffffcU & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r);
    vlSelfRef.top__DOT__u_npc__DOT__bdata = (0x000000ffU 
                                             & ((0U 
                                                 == 
                                                 (3U 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r))
                                                 ? vlSelfRef.top__DOT__u_mem__DOT__mem_rdata
                                                 : 
                                                ((1U 
                                                  == 
                                                  (3U 
                                                   & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r))
                                                  ? 
                                                 (vlSelfRef.top__DOT__u_mem__DOT__mem_rdata 
                                                  >> 8U)
                                                  : 
                                                 ((2U 
                                                   == 
                                                   (3U 
                                                    & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r))
                                                   ? 
                                                  (vlSelfRef.top__DOT__u_mem__DOT__mem_rdata 
                                                   >> 0x00000010U)
                                                   : 
                                                  (vlSelfRef.top__DOT__u_mem__DOT__mem_rdata 
                                                   >> 0x00000018U)))));
    vlSelfRef.top__DOT__u_npc__DOT__hdata = (0x0000ffffU 
                                             & ((2U 
                                                 & vlSelfRef.top__DOT__u_npc__DOT__alu_out_r)
                                                 ? 
                                                (vlSelfRef.top__DOT__u_mem__DOT__mem_rdata 
                                                 >> 0x00000010U)
                                                 : vlSelfRef.top__DOT__u_mem__DOT__mem_rdata));
    vlSelfRef.top__DOT__u_mem__DOT__inst_delay = __Vdly__top__DOT__u_mem__DOT__inst_delay_2;
    vlSelfRef.top__DOT__u_npc__DOT__pc = __Vdly__top__DOT__u_npc__DOT__pc_7;
    vlSelfRef.__VprimaryPorts.debug_pc = vlSelfRef.top__DOT__u_npc__DOT__pc;
    __Vtableidx_0 = ((((((::IData)(vlSelfRef.top__DOT__u_npc__DOT__store_misaligned) 
                         << 3U) | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__load_misaligned) 
                                   << 2U)) | ((2U & 
                                               ((~ (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst)) 
                                                << 1U)) 
                                              | (0x00100073U 
                                                 == vlSelfRef.top__DOT__u_npc__DOT__cur_inst))) 
                      << 4U) | (((::IData)(vlSelfRef.top__DOT__u_mem__DOT__inst_ready) 
                                 << 3U) | (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__state) 
                                            << 1U) 
                                           | (::IData)(vlSelfRef.__VprimaryPorts.rst))));
    if (Vtop__ConstPool__CONSARRAY_0[__Vtableidx_0]) {
        vlSelfRef.top__DOT__u_npc__DOT__halted_r = Vtop__ConstPool__CONSARRAY_1
            [__Vtableidx_0];
    }
    vlSelfRef.top__DOT__u_mem__DOT__inst_ready = __Vdly__top__DOT__u_mem__DOT__inst_ready_0;
    vlSelfRef.top__DOT__u_npc__DOT__state = __Vdly__top__DOT__u_npc__DOT__state_6;
    vlSelfRef.__VprimaryPorts.halted = vlSelfRef.top__DOT__u_npc__DOT__halted_r;
    vlSelfRef.top__DOT__u_npc__DOT__inst_req = (1U 
                                                == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state));
    vlSelfRef.top__DOT__u_npc__DOT__mem_req = (2U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state));
    vlSelfRef.top__DOT__u_npc__DOT__cur_inst = ((1U 
                                                 == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))
                                                 ? vlSelfRef.top__DOT__u_mem__DOT__inst_data
                                                 : vlSelfRef.top__DOT__u_npc__DOT__inst_r);
    vlSelfRef.top__DOT__u_npc__DOT__opcode = (0x0000007fU 
                                              & vlSelfRef.top__DOT__u_npc__DOT__cur_inst);
    vlSelfRef.top__DOT__u_npc__DOT__rd = (0x0000001fU 
                                          & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                             >> 7U));
    vlSelfRef.top__DOT__u_npc__DOT__funct3 = (7U & 
                                              (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                               >> 0x0000000cU));
    vlSelfRef.top__DOT__u_npc__DOT__rs1 = (0x0000001fU 
                                           & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                              >> 0x0000000fU));
    vlSelfRef.top__DOT__u_npc__DOT__rs2 = (0x0000001fU 
                                           & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                              >> 0x00000014U));
    vlSelfRef.top__DOT__u_npc__DOT__funct7 = (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                              >> 0x00000019U);
    vlSelfRef.top__DOT__u_npc__DOT__imm_s = (((- (::IData)(
                                                           (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                            >> 0x0000001fU))) 
                                              << 0x0000000cU) 
                                             | ((0x00000fe0U 
                                                 & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                    >> 0x00000014U)) 
                                                | (0x0000001fU 
                                                   & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                      >> 7U))));
    vlSelfRef.top__DOT__u_npc__DOT__imm_u = (0xfffff000U 
                                             & vlSelfRef.top__DOT__u_npc__DOT__cur_inst);
    vlSelfRef.top__DOT__u_npc__DOT__imm_j = (((- (::IData)(
                                                           (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                            >> 0x0000001fU))) 
                                              << 0x00000014U) 
                                             | ((((0x000001feU 
                                                   & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                      >> 0x0000000bU)) 
                                                  | (1U 
                                                     & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                        >> 0x00000014U))) 
                                                 << 0x0000000bU) 
                                                | (0x000007feU 
                                                   & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                      >> 0x00000014U))));
    vlSelfRef.top__DOT__u_npc__DOT__imm_b = (((- (::IData)(
                                                           (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                            >> 0x0000001fU))) 
                                              << 0x0000000cU) 
                                             | ((0x00000800U 
                                                 & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                    << 4U)) 
                                                | ((0x000007e0U 
                                                    & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                       >> 0x00000014U)) 
                                                   | (0x0000001eU 
                                                      & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                         >> 7U)))));
    vlSelfRef.top__DOT__u_npc__DOT__imm_alu = (((- (::IData)(
                                                             (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                              >> 0x0000001fU))) 
                                                << 0x0000000cU) 
                                               | ((0x00000fe0U 
                                                   & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                      >> 0x00000014U)) 
                                                  | (0x0000001fU 
                                                     & ((0x23U 
                                                         == 
                                                         (0x0000007fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
                                                         ? 
                                                        (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                         >> 7U)
                                                         : 
                                                        (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                         >> 0x00000014U)))));
    vlSelfRef.top__DOT__u_npc__DOT__is_auipc = (0x17U 
                                                == 
                                                (0x0000007fU 
                                                 & vlSelfRef.top__DOT__u_npc__DOT__cur_inst));
    vlSelfRef.top__DOT__u_npc__DOT__is_lui = (0x37U 
                                              == (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst));
    vlSelfRef.top__DOT__u_npc__DOT__is_jal = (0x6fU 
                                              == (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst));
    vlSelfRef.top__DOT__u_npc__DOT__is_jalr = (::IData)(
                                                        (0x00000067U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__we = ((0x13U == 
                                           (0x0000007fU 
                                            & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                          | ((0x33U 
                                              == (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                             | ((0x37U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                | ((0x17U 
                                                    == 
                                                    (0x0000007fU 
                                                     & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                   | ((3U 
                                                       == 
                                                       (0x0000007fU 
                                                        & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                      | ((0x6fU 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                         | (0x67U 
                                                            == 
                                                            (0x0000007fU 
                                                             & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))))))));
    vlSelfRef.top__DOT__u_npc__DOT__is_ebreak = (0x00100073U 
                                                 == vlSelfRef.top__DOT__u_npc__DOT__cur_inst);
    vlSelfRef.top__DOT__u_npc__DOT__is_beq = (::IData)(
                                                       (0x00000063U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_bne = (::IData)(
                                                       (0x00001063U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_blt = (::IData)(
                                                       (0x00004063U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_bge = (::IData)(
                                                       (0x00005063U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_bltu = (::IData)(
                                                        (0x00006063U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_bgeu = (::IData)(
                                                        (0x00007063U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_addi = (::IData)(
                                                        (0x00000013U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_slti = (::IData)(
                                                        (0x00002013U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_sltiu = (::IData)(
                                                         (0x00003013U 
                                                          == 
                                                          (0x0000707fU 
                                                           & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_xori = (::IData)(
                                                        (0x00004013U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_ori = (::IData)(
                                                       (0x00006013U 
                                                        == 
                                                        (0x0000707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_andi = (::IData)(
                                                        (0x00007013U 
                                                         == 
                                                         (0x0000707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_slt = (::IData)(
                                                       (0x00002033U 
                                                        == 
                                                        (0xfe00707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_sltu = (::IData)(
                                                        (0x00003033U 
                                                         == 
                                                         (0xfe00707fU 
                                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_xor = (::IData)(
                                                       (0x00004033U 
                                                        == 
                                                        (0xfe00707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_or = (::IData)(
                                                      (0x00006033U 
                                                       == 
                                                       (0xfe00707fU 
                                                        & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__is_and = (::IData)(
                                                       (0x00007033U 
                                                        == 
                                                        (0xfe00707fU 
                                                         & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.__Vdfg_Regularize_116 = ((0U == (7U & 
                                               (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                >> 0x0000000cU))) 
                                       | ((1U == (7U 
                                                  & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                     >> 0x0000000cU))) 
                                          | (2U == 
                                             (7U & 
                                              (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                               >> 0x0000000cU)))));
    vlSelfRef.top__DOT__u_npc__DOT__imm_i = (((- (::IData)(
                                                           (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                            >> 0x0000001fU))) 
                                              << 0x0000000cU) 
                                             | (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                >> 0x00000014U));
    vlSelfRef.__Vdfg_Regularize_117 = (::IData)((0x00005013U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.__Vdfg_Regularize_118 = (::IData)((0x00001000U 
                                                 == 
                                                 (0xfe007000U 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.__Vdfg_Regularize_109 = (::IData)((0x00000033U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.__Vdfg_Regularize_110 = (::IData)((0x00005033U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)));
    vlSelfRef.top__DOT__u_npc__DOT__rdata2 = ((0U == 
                                               (0x0000001fU 
                                                & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x00000014U)))
                                               ? 0U
                                               : vlSelfRef.top__DOT__u_npc__DOT__rf
                                              [(0x0000001fU 
                                                & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x00000014U))]);
    vlSelfRef.top__DOT__u_npc__DOT__rdata1 = ((0U == 
                                               (0x0000001fU 
                                                & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x0000000fU)))
                                               ? 0U
                                               : vlSelfRef.top__DOT__u_npc__DOT__rf
                                              [(0x0000001fU 
                                                & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x0000000fU))]);
    vlSelfRef.top__DOT__u_npc__DOT__is_branch = ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_beq) 
                                                 | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bne) 
                                                    | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_blt) 
                                                       | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bge) 
                                                          | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bgeu) 
                                                             | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bltu))))));
    vlSelfRef.top__DOT__u_npc__DOT__is_load = ((3U 
                                                == 
                                                (0x0000007fU 
                                                 & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                               & ((::IData)(vlSelfRef.__Vdfg_Regularize_116) 
                                                  | ((4U 
                                                      == 
                                                      (7U 
                                                       & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                          >> 0x0000000cU))) 
                                                     | (5U 
                                                        == 
                                                        (7U 
                                                         & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                            >> 0x0000000cU))))));
    vlSelfRef.top__DOT__u_npc__DOT__is_store = ((0x23U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                                & (::IData)(vlSelfRef.__Vdfg_Regularize_116));
    vlSelfRef.top__DOT__u_npc__DOT__is_srli = ((0U 
                                                == 
                                                (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                 >> 0x00000019U)) 
                                               & (::IData)(vlSelfRef.__Vdfg_Regularize_117));
    vlSelfRef.top__DOT__u_npc__DOT__is_srai = ((0x20U 
                                                == 
                                                (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                 >> 0x00000019U)) 
                                               & (::IData)(vlSelfRef.__Vdfg_Regularize_117));
    vlSelfRef.top__DOT__u_npc__DOT__is_slli = ((0x13U 
                                                == 
                                                (0x0000007fU 
                                                 & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                               & (::IData)(vlSelfRef.__Vdfg_Regularize_118));
    vlSelfRef.top__DOT__u_npc__DOT__is_sll = ((0x33U 
                                               == (0x0000007fU 
                                                   & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                              & (::IData)(vlSelfRef.__Vdfg_Regularize_118));
    vlSelfRef.top__DOT__u_npc__DOT__is_add = ((0U == 
                                               (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                >> 0x00000019U)) 
                                              & (::IData)(vlSelfRef.__Vdfg_Regularize_109));
    vlSelfRef.top__DOT__u_npc__DOT__is_sub = ((0x20U 
                                               == (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x00000019U)) 
                                              & (::IData)(vlSelfRef.__Vdfg_Regularize_109));
    vlSelfRef.top__DOT__u_npc__DOT__is_srl = ((0U == 
                                               (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                >> 0x00000019U)) 
                                              & (::IData)(vlSelfRef.__Vdfg_Regularize_110));
    vlSelfRef.top__DOT__u_npc__DOT__is_sra = ((0x20U 
                                               == (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x00000019U)) 
                                              & (::IData)(vlSelfRef.__Vdfg_Regularize_110));
    vlSelfRef.top__DOT__u_npc__DOT__store_addr = (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                  + 
                                                  (((- (::IData)(
                                                                 (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                                  >> 0x0000001fU))) 
                                                    << 0x0000000cU) 
                                                   | ((0x00000fe0U 
                                                       & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                          >> 0x00000014U)) 
                                                      | (0x0000001fU 
                                                         & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                            >> 7U)))));
    vlSelfRef.__Vdfg_Regularize_113 = (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                       >> (0x0000001fU 
                                           & vlSelfRef.top__DOT__u_npc__DOT__rdata2));
    vlSelfRef.__Vdfg_Regularize_114 = (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                       >> (0x0000001fU 
                                           & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                              >> 0x00000014U)));
    vlSelfRef.top__DOT__u_npc__DOT__load_addr = (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                 + vlSelfRef.top__DOT__u_npc__DOT__imm_i);
    vlSelfRef.__Vdfg_Regularize_111 = VL_LTS_III(32, vlSelfRef.top__DOT__u_npc__DOT__rdata1, vlSelfRef.top__DOT__u_npc__DOT__rdata2);
    vlSelfRef.__Vdfg_Regularize_112 = (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                       < vlSelfRef.top__DOT__u_npc__DOT__rdata2);
    vlSelfRef.top__DOT__u_npc__DOT__is_i_type = ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_addi) 
                                                 | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slli) 
                                                    | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slti) 
                                                       | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sltiu) 
                                                          | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_xori) 
                                                             | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srli) 
                                                                | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srai) 
                                                                   | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_andi) 
                                                                      | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_ori)))))))));
    vlSelfRef.top__DOT__u_npc__DOT__is_r_type = ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_add) 
                                                 | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sub) 
                                                    | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sll) 
                                                       | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slt) 
                                                          | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sltu) 
                                                             | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_xor) 
                                                                | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srl) 
                                                                   | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sra) 
                                                                      | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_and) 
                                                                         | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_or))))))))));
    vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst 
        = (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_add) 
            | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sub) 
               | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sll) 
                  | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slt) 
                     | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sltu) 
                        | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_xor) 
                           | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srl) 
                              | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sra) 
                                 | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_and) 
                                    | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_or)))))))))) 
           | (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_addi) 
               | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slli) 
                  | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slti) 
                     | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sltiu) 
                        | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_xori) 
                           | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srli) 
                              | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srai) 
                                 | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_andi) 
                                    | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_ori))))))))) 
              | ((0x37U == (0x0000007fU & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                 | ((0x17U == (0x0000007fU & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                    | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load) 
                       | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store) 
                          | (((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_beq) 
                              | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bne) 
                                 | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_blt) 
                                    | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bge) 
                                       | ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bgeu) 
                                          | (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bltu)))))) 
                             | ((0x6fU == (0x0000007fU 
                                           & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                                | ((0x00100073U == vlSelfRef.top__DOT__u_npc__DOT__cur_inst) 
                                   | (::IData)((0x00000067U 
                                                == 
                                                (0x0000707fU 
                                                 & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))))))))))));
    vlSelfRef.top__DOT__u_npc__DOT__store_misaligned 
        = (((::IData)(((0x00001000U == (0x00007000U 
                                        & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                       & vlSelfRef.top__DOT__u_npc__DOT__store_addr)) 
            | (::IData)(((0x00002000U == (0x00007000U 
                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                         & (0U != (3U & vlSelfRef.top__DOT__u_npc__DOT__store_addr))))) 
           & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_store));
    vlSelfRef.top__DOT__u_npc__DOT__load_misaligned 
        = (((((1U == (7U & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                            >> 0x0000000cU))) | (5U 
                                                 == 
                                                 (7U 
                                                  & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                     >> 0x0000000cU)))) 
             & vlSelfRef.top__DOT__u_npc__DOT__load_addr) 
            | (::IData)(((0x00002000U == (0x00007000U 
                                          & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)) 
                         & (0U != (3U & vlSelfRef.top__DOT__u_npc__DOT__load_addr))))) 
           & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_load));
    vlSelfRef.top__DOT__u_npc__DOT__branch_taken = 
        (((vlSelfRef.top__DOT__u_npc__DOT__rdata1 == vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
          & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_beq)) 
         | (((vlSelfRef.top__DOT__u_npc__DOT__rdata1 
              != vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
             & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bne)) 
            | (((::IData)(vlSelfRef.__Vdfg_Regularize_111) 
                & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_blt)) 
               | ((VL_GTES_III(32, vlSelfRef.top__DOT__u_npc__DOT__rdata1, vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
                   & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bge)) 
                  | (((vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                       >= vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
                      & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bgeu)) 
                     | ((::IData)(vlSelfRef.__Vdfg_Regularize_112) 
                        & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bltu)))))));
    vlSelfRef.top__DOT__u_npc__DOT__calc_next_pc = 
        ((0x67U == (0x0000007fU & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
          ? (0xfffffffeU & vlSelfRef.top__DOT__u_npc__DOT__load_addr)
          : ((0x6fU == (0x0000007fU & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
              ? (vlSelfRef.top__DOT__u_npc__DOT__pc_r 
                 + (((- (::IData)((vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                   >> 0x0000001fU))) 
                     << 0x00000014U) | ((((0x000001feU 
                                           & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                              >> 0x0000000bU)) 
                                          | (1U & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                   >> 0x00000014U))) 
                                         << 0x0000000bU) 
                                        | (0x000007feU 
                                           & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                              >> 0x00000014U)))))
              : ((0x63U == (0x0000007fU & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
                  ? ((((vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                        == vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
                       & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_beq)) 
                      | (((vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                           != vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
                          & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bne)) 
                         | (((::IData)(vlSelfRef.__Vdfg_Regularize_111) 
                             & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_blt)) 
                            | ((VL_GTES_III(32, vlSelfRef.top__DOT__u_npc__DOT__rdata1, vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
                                & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bge)) 
                               | (((vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                    >= vlSelfRef.top__DOT__u_npc__DOT__rdata2) 
                                   & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bgeu)) 
                                  | ((::IData)(vlSelfRef.__Vdfg_Regularize_112) 
                                     & (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_bltu)))))))
                      ? (vlSelfRef.top__DOT__u_npc__DOT__pc_r 
                         + (((- (::IData)((vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                           >> 0x0000001fU))) 
                             << 0x0000000cU) | ((0x00000800U 
                                                 & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                    << 4U)) 
                                                | ((0x000007e0U 
                                                    & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                       >> 0x00000014U)) 
                                                   | (0x0000001eU 
                                                      & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                         >> 7U))))))
                      : ((::IData)(4U) + vlSelfRef.top__DOT__u_npc__DOT__pc_r))
                  : ((::IData)(4U) + vlSelfRef.top__DOT__u_npc__DOT__pc_r))));
    vlSelfRef.top__DOT__u_npc__DOT__alu_out = ((0x37U 
                                                == 
                                                (0x0000007fU 
                                                 & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
                                                ? (0xfffff000U 
                                                   & vlSelfRef.top__DOT__u_npc__DOT__cur_inst)
                                                : (
                                                   (0x17U 
                                                    == 
                                                    (0x0000007fU 
                                                     & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
                                                    ? 
                                                   (vlSelfRef.top__DOT__u_npc__DOT__pc_r 
                                                    + 
                                                    (0xfffff000U 
                                                     & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
                                                    : 
                                                   ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_add)
                                                     ? 
                                                    (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                     + vlSelfRef.top__DOT__u_npc__DOT__rdata2)
                                                     : 
                                                    ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sub)
                                                      ? 
                                                     (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                      - vlSelfRef.top__DOT__u_npc__DOT__rdata2)
                                                      : 
                                                     ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sll)
                                                       ? 
                                                      (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                       << 
                                                       (0x0000001fU 
                                                        & vlSelfRef.top__DOT__u_npc__DOT__rdata2))
                                                       : 
                                                      ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slt)
                                                        ? 
                                                       (1U 
                                                        & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_111))))
                                                        : 
                                                       ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sltu)
                                                         ? 
                                                        (1U 
                                                         & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_112))))
                                                         : 
                                                        ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_xor)
                                                          ? 
                                                         (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                          ^ vlSelfRef.top__DOT__u_npc__DOT__rdata2)
                                                          : 
                                                         ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srl)
                                                           ? vlSelfRef.__Vdfg_Regularize_113
                                                           : 
                                                          ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sra)
                                                            ? vlSelfRef.__Vdfg_Regularize_113
                                                            : 
                                                           ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_or)
                                                             ? 
                                                            (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                             | vlSelfRef.top__DOT__u_npc__DOT__rdata2)
                                                             : 
                                                            ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_and)
                                                              ? 
                                                             (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                              & vlSelfRef.top__DOT__u_npc__DOT__rdata2)
                                                              : 
                                                             ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_addi)
                                                               ? vlSelfRef.top__DOT__u_npc__DOT__load_addr
                                                               : 
                                                              ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slli)
                                                                ? 
                                                               (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                                << 
                                                                (0x0000001fU 
                                                                 & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                                    >> 0x00000014U)))
                                                                : 
                                                               ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_slti)
                                                                 ? 
                                                                (1U 
                                                                 & (- (::IData)(
                                                                                VL_LTS_III(32, vlSelfRef.top__DOT__u_npc__DOT__rdata1, vlSelfRef.top__DOT__u_npc__DOT__imm_i))))
                                                                 : 
                                                                ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_sltiu)
                                                                  ? 
                                                                 (1U 
                                                                  & (- (::IData)(
                                                                                (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                                                < vlSelfRef.top__DOT__u_npc__DOT__imm_i))))
                                                                  : 
                                                                 ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_xori)
                                                                   ? 
                                                                  (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                                   ^ vlSelfRef.top__DOT__u_npc__DOT__imm_i)
                                                                   : 
                                                                  ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srli)
                                                                    ? vlSelfRef.__Vdfg_Regularize_114
                                                                    : 
                                                                   ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_srai)
                                                                     ? vlSelfRef.__Vdfg_Regularize_114
                                                                     : 
                                                                    ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_ori)
                                                                      ? 
                                                                     (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                                      | vlSelfRef.top__DOT__u_npc__DOT__imm_i)
                                                                      : 
                                                                     ((::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_andi)
                                                                       ? 
                                                                      (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                                       & vlSelfRef.top__DOT__u_npc__DOT__imm_i)
                                                                       : 
                                                                      (vlSelfRef.top__DOT__u_npc__DOT__rdata1 
                                                                       + 
                                                                       (((- (::IData)(
                                                                                (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                                                >> 0x0000001fU))) 
                                                                         << 0x0000000cU) 
                                                                        | ((0x00000fe0U 
                                                                            & (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                                               >> 0x00000014U)) 
                                                                           | (0x0000001fU 
                                                                              & ((0x23U 
                                                                                == 
                                                                                (0x0000007fU 
                                                                                & vlSelfRef.top__DOT__u_npc__DOT__cur_inst))
                                                                                 ? 
                                                                                (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                                                >> 7U)
                                                                                 : 
                                                                                (vlSelfRef.top__DOT__u_npc__DOT__cur_inst 
                                                                                >> 0x00000014U)))))))))))))))))))))))))));
    vlSelfRef.top__DOT__u_npc__DOT__illegal_inst = 
        (1U & (~ (::IData)(vlSelfRef.top__DOT__u_npc__DOT__is_supported_inst)));
}

void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.clk 
                      & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.rst 
                      & 0xfeU)))) {
        Verilated::overWidthError("rst");
    }
}
#endif  // VL_DEBUG
