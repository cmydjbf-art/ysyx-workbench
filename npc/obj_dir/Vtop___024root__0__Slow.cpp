// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.__VprimaryPorts.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.__VprimaryPorts.rst;
    vlSelfRef.__Vtrigprevexpr___TOP__clk__1 = vlSelfRef.__VprimaryPorts.clk;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.top__DOT__rf[0U] = 0U;
        vlSelfRef.top__DOT__rf[1U] = 0U;
        vlSelfRef.top__DOT__rf[2U] = 0U;
        vlSelfRef.top__DOT__rf[3U] = 0U;
        vlSelfRef.top__DOT__rf[4U] = 0U;
        vlSelfRef.top__DOT__rf[5U] = 0U;
        vlSelfRef.top__DOT__rf[6U] = 0U;
        vlSelfRef.top__DOT__rf[7U] = 0U;
        vlSelfRef.top__DOT__rf[8U] = 0U;
        vlSelfRef.top__DOT__rf[9U] = 0U;
        vlSelfRef.top__DOT__rf[10U] = 0U;
        vlSelfRef.top__DOT__rf[11U] = 0U;
        vlSelfRef.top__DOT__rf[12U] = 0U;
        vlSelfRef.top__DOT__rf[13U] = 0U;
        vlSelfRef.top__DOT__rf[14U] = 0U;
        vlSelfRef.top__DOT__rf[15U] = 0U;
        vlSelfRef.top__DOT__rf[16U] = 0U;
        vlSelfRef.top__DOT__rf[17U] = 0U;
        vlSelfRef.top__DOT__rf[18U] = 0U;
        vlSelfRef.top__DOT__rf[19U] = 0U;
        vlSelfRef.top__DOT__rf[20U] = 0U;
        vlSelfRef.top__DOT__rf[21U] = 0U;
        vlSelfRef.top__DOT__rf[22U] = 0U;
        vlSelfRef.top__DOT__rf[23U] = 0U;
        vlSelfRef.top__DOT__rf[24U] = 0U;
        vlSelfRef.top__DOT__rf[25U] = 0U;
        vlSelfRef.top__DOT__rf[26U] = 0U;
        vlSelfRef.top__DOT__rf[27U] = 0U;
        vlSelfRef.top__DOT__rf[28U] = 0U;
        vlSelfRef.top__DOT__rf[29U] = 0U;
        vlSelfRef.top__DOT__rf[30U] = 0U;
        vlSelfRef.top__DOT__rf[31U] = 0U;
        vlSelfRef.top__DOT__i = 0x00000020U;
    }
    {
        // Inlined CFunc: __VtraceActivitySetAll
        vlSelfRef.__VtraceActivity[0U] = 1U;
        vlSelfRef.__VtraceActivity[1U] = 1U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_stl(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtop___024root___stl_comb__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

void Vtop___024root____Vdpiimwrap_top__DOT__pmem_read_TOP(::IData/*31:0*/ raddr, ::IData/*31:0*/ &pmem_read__Vfuncrtn);

VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VprimaryPorts.debug_pc = vlSelfRef.top__DOT__pc;
    vlSelfRef.__VprimaryPorts.debug_r2 = vlSelfRef.top__DOT__rf[2U];
    vlSelfRef.__VprimaryPorts.debug_r3 = vlSelfRef.top__DOT__rf[3U];
    vlSelfRef.__VprimaryPorts.debug_r4 = vlSelfRef.top__DOT__rf[4U];
    vlSelfRef.__VprimaryPorts.debug_r8 = vlSelfRef.top__DOT__rf[8U];
    vlSelfRef.__VprimaryPorts.debug_r10 = vlSelfRef.top__DOT__rf[10U];
    vlSelfRef.__VprimaryPorts.debug_r11 = vlSelfRef.top__DOT__rf[11U];
    vlSelfRef.__VprimaryPorts.debug_r1 = vlSelfRef.top__DOT__rf[1U];
    Vtop___024root____Vdpiimwrap_top__DOT__pmem_read_TOP(vlSelfRef.top__DOT__pc, vlSelfRef.__Vfunc_top__DOT__pmem_read__Vfuncout_0);
    vlSelfRef.top__DOT__inst = vlSelfRef.__Vfunc_top__DOT__pmem_read__Vfuncout_0;
    vlSelfRef.__VprimaryPorts.led = (0x0000ffffU & vlSelfRef.__VprimaryPorts.debug_r1);
    vlSelfRef.__VprimaryPorts.debug_regs[0U] = vlSelfRef.top__DOT__rf[0U];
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
                                                         (((::QData)((::IData)(vlSelfRef.top__DOT__rf[6U])) 
                                                           << 0x00000020U) 
                                                          | (::QData)((::IData)(vlSelfRef.top__DOT__rf[5U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[6U] = (::IData)(
                                                         ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[6U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[5U]))) 
                                                          >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[7U] = vlSelfRef.top__DOT__rf[7U];
    vlSelfRef.__VprimaryPorts.debug_regs[8U] = (::IData)(
                                                         (((::QData)((::IData)(vlSelfRef.top__DOT__rf[9U])) 
                                                           << 0x00000020U) 
                                                          | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r8))));
    vlSelfRef.__VprimaryPorts.debug_regs[9U] = (::IData)(
                                                         ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[9U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r8))) 
                                                          >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[10U] = vlSelfRef.__VprimaryPorts.debug_r10;
    vlSelfRef.__VprimaryPorts.debug_regs[11U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[12U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r11))));
    vlSelfRef.__VprimaryPorts.debug_regs[12U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[12U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.__VprimaryPorts.debug_r11))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[13U] = vlSelfRef.top__DOT__rf[13U];
    vlSelfRef.__VprimaryPorts.debug_regs[14U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[15U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[14U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[15U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[15U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__rf[14U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[16U] = vlSelfRef.top__DOT__rf[16U];
    vlSelfRef.__VprimaryPorts.debug_regs[17U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[18U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[17U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[18U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[18U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__rf[17U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[19U] = vlSelfRef.top__DOT__rf[19U];
    vlSelfRef.__VprimaryPorts.debug_regs[20U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[21U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[20U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[21U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[21U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__rf[20U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[22U] = vlSelfRef.top__DOT__rf[22U];
    vlSelfRef.__VprimaryPorts.debug_regs[23U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[24U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[23U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[24U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[24U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__rf[23U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[25U] = vlSelfRef.top__DOT__rf[25U];
    vlSelfRef.__VprimaryPorts.debug_regs[26U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[27U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[26U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[27U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[27U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__rf[26U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[28U] = vlSelfRef.top__DOT__rf[28U];
    vlSelfRef.__VprimaryPorts.debug_regs[29U] = (::IData)(
                                                          (((::QData)((::IData)(vlSelfRef.top__DOT__rf[30U])) 
                                                            << 0x00000020U) 
                                                           | (::QData)((::IData)(vlSelfRef.top__DOT__rf[29U]))));
    vlSelfRef.__VprimaryPorts.debug_regs[30U] = (::IData)(
                                                          ((((::QData)((::IData)(vlSelfRef.top__DOT__rf[30U])) 
                                                             << 0x00000020U) 
                                                            | (::QData)((::IData)(vlSelfRef.top__DOT__rf[29U]))) 
                                                           >> 0x00000020U));
    vlSelfRef.__VprimaryPorts.debug_regs[31U] = vlSelfRef.top__DOT__rf[31U];
    vlSelfRef.__VprimaryPorts.debug_inst = vlSelfRef.top__DOT__inst;
    vlSelfRef.__Vdfg_Regularize_109 = ((0x67U == (0x0000007fU 
                                                  & vlSelfRef.top__DOT__inst)) 
                                       | (0x6fU == 
                                          (0x0000007fU 
                                           & vlSelfRef.top__DOT__inst)));
    vlSelfRef.top__DOT__imm_i = (((- (::IData)((vlSelfRef.top__DOT__inst 
                                                >> 0x0000001fU))) 
                                  << 0x0000000cU) | 
                                 (vlSelfRef.top__DOT__inst 
                                  >> 0x00000014U));
    vlSelfRef.__Vdfg_Regularize_104 = (::IData)((0x00000033U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst)));
    vlSelfRef.__Vdfg_Regularize_105 = (::IData)((0x00005033U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst)));
    vlSelfRef.top__DOT__rdata1 = ((0U == (0x0000001fU 
                                          & (vlSelfRef.top__DOT__inst 
                                             >> 0x0000000fU)))
                                   ? 0U : vlSelfRef.top__DOT__rf
                                  [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                   >> 0x0000000fU))]);
    vlSelfRef.top__DOT__rdata2 = ((0U == (0x0000001fU 
                                          & (vlSelfRef.top__DOT__inst 
                                             >> 0x00000014U)))
                                   ? 0U : vlSelfRef.top__DOT__rf
                                  [(0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                   >> 0x00000014U))]);
    vlSelfRef.__Vdfg_Regularize_106 = VL_LTS_III(32, vlSelfRef.top__DOT__rdata1, vlSelfRef.top__DOT__rdata2);
    vlSelfRef.__Vdfg_Regularize_107 = (vlSelfRef.top__DOT__rdata1 
                                       < vlSelfRef.top__DOT__rdata2);
    vlSelfRef.__Vdfg_Regularize_108 = (vlSelfRef.top__DOT__rdata1 
                                       >> (0x0000001fU 
                                           & vlSelfRef.top__DOT__rdata2));
    vlSelfRef.top__DOT__alu_out = ((0x37U == (0x0000007fU 
                                              & vlSelfRef.top__DOT__inst))
                                    ? (0xfffff000U 
                                       & vlSelfRef.top__DOT__inst)
                                    : (((0U == (vlSelfRef.top__DOT__inst 
                                                >> 0x00000019U)) 
                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_104))
                                        ? (vlSelfRef.top__DOT__rdata1 
                                           + vlSelfRef.top__DOT__rdata2)
                                        : (((0x20U 
                                             == (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000019U)) 
                                            & (::IData)(vlSelfRef.__Vdfg_Regularize_104))
                                            ? (vlSelfRef.top__DOT__rdata1 
                                               - vlSelfRef.top__DOT__rdata2)
                                            : ((::IData)(
                                                         (0x00001033U 
                                                          == 
                                                          (0xfe00707fU 
                                                           & vlSelfRef.top__DOT__inst)))
                                                ? (vlSelfRef.top__DOT__rdata1 
                                                   << 
                                                   (0x0000001fU 
                                                    & vlSelfRef.top__DOT__rdata2))
                                                : ((::IData)(
                                                             (0x00002033U 
                                                              == 
                                                              (0xfe00707fU 
                                                               & vlSelfRef.top__DOT__inst)))
                                                    ? 
                                                   (1U 
                                                    & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_106))))
                                                    : 
                                                   ((::IData)(
                                                              (0x00003033U 
                                                               == 
                                                               (0xfe00707fU 
                                                                & vlSelfRef.top__DOT__inst)))
                                                     ? 
                                                    (1U 
                                                     & (- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_107))))
                                                     : 
                                                    ((::IData)(
                                                               (0x00004033U 
                                                                == 
                                                                (0xfe00707fU 
                                                                 & vlSelfRef.top__DOT__inst)))
                                                      ? 
                                                     (vlSelfRef.top__DOT__rdata1 
                                                      ^ vlSelfRef.top__DOT__rdata2)
                                                      : 
                                                     (((0U 
                                                        == 
                                                        (vlSelfRef.top__DOT__inst 
                                                         >> 0x00000019U)) 
                                                       & (::IData)(vlSelfRef.__Vdfg_Regularize_105))
                                                       ? vlSelfRef.__Vdfg_Regularize_108
                                                       : 
                                                      (((0x20U 
                                                         == 
                                                         (vlSelfRef.top__DOT__inst 
                                                          >> 0x00000019U)) 
                                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_105))
                                                        ? vlSelfRef.__Vdfg_Regularize_108
                                                        : 
                                                       ((::IData)(
                                                                  (0x00006033U 
                                                                   == 
                                                                   (0xfe00707fU 
                                                                    & vlSelfRef.top__DOT__inst)))
                                                         ? 
                                                        (vlSelfRef.top__DOT__rdata1 
                                                         | vlSelfRef.top__DOT__rdata2)
                                                         : 
                                                        ((::IData)(
                                                                   (0x00007033U 
                                                                    == 
                                                                    (0xfe00707fU 
                                                                     & vlSelfRef.top__DOT__inst)))
                                                          ? 
                                                         (vlSelfRef.top__DOT__rdata1 
                                                          & vlSelfRef.top__DOT__rdata2)
                                                          : 
                                                         ((::IData)(
                                                                    (0x00000013U 
                                                                     == 
                                                                     (0x0000707fU 
                                                                      & vlSelfRef.top__DOT__inst)))
                                                           ? 
                                                          (vlSelfRef.top__DOT__rdata1 
                                                           + vlSelfRef.top__DOT__imm_i)
                                                           : 
                                                          ((::IData)(
                                                                     (0x00002013U 
                                                                      == 
                                                                      (0x0000707fU 
                                                                       & vlSelfRef.top__DOT__inst)))
                                                            ? 
                                                           (1U 
                                                            & (- (::IData)(
                                                                           VL_LTS_III(32, vlSelfRef.top__DOT__rdata1, vlSelfRef.top__DOT__imm_i))))
                                                            : 
                                                           ((::IData)(
                                                                      (0x00003013U 
                                                                       == 
                                                                       (0x0000707fU 
                                                                        & vlSelfRef.top__DOT__inst)))
                                                             ? 
                                                            (1U 
                                                             & (- (::IData)(
                                                                            (vlSelfRef.top__DOT__rdata1 
                                                                             < vlSelfRef.top__DOT__imm_i))))
                                                             : 
                                                            ((::IData)(
                                                                       (0x00004013U 
                                                                        == 
                                                                        (0x0000707fU 
                                                                         & vlSelfRef.top__DOT__inst)))
                                                              ? 
                                                             (vlSelfRef.top__DOT__rdata1 
                                                              ^ vlSelfRef.top__DOT__imm_i)
                                                              : 
                                                             ((::IData)(
                                                                        (0x00006013U 
                                                                         == 
                                                                         (0x0000707fU 
                                                                          & vlSelfRef.top__DOT__inst)))
                                                               ? 
                                                              (vlSelfRef.top__DOT__rdata1 
                                                               | vlSelfRef.top__DOT__imm_i)
                                                               : 
                                                              ((::IData)(
                                                                         (0x00007013U 
                                                                          == 
                                                                          (0x0000707fU 
                                                                           & vlSelfRef.top__DOT__inst)))
                                                                ? 
                                                               (vlSelfRef.top__DOT__rdata1 
                                                                & vlSelfRef.top__DOT__imm_i)
                                                                : 
                                                               (vlSelfRef.top__DOT__rdata1 
                                                                + 
                                                                (((- (::IData)(
                                                                               (vlSelfRef.top__DOT__inst 
                                                                                >> 0x0000001fU))) 
                                                                  << 0x0000000cU) 
                                                                 | ((0x00000fe0U 
                                                                     & (vlSelfRef.top__DOT__inst 
                                                                        >> 0x00000014U)) 
                                                                    | (0x0000001fU 
                                                                       & ((0x23U 
                                                                           == 
                                                                           (0x0000007fU 
                                                                            & vlSelfRef.top__DOT__inst))
                                                                           ? 
                                                                          (vlSelfRef.top__DOT__inst 
                                                                           >> 7U)
                                                                           : 
                                                                          (vlSelfRef.top__DOT__inst 
                                                                           >> 0x00000014U)))))))))))))))))))))));
    if ((3U == (0x0000007fU & vlSelfRef.top__DOT__inst))) {
        Vtop___024root____Vdpiimwrap_top__DOT__pmem_read_TOP(
                                                             (0xfffffffcU 
                                                              & vlSelfRef.top__DOT__alu_out), vlSelfRef.top__DOT____VlemCall_0__pmem_read);
        vlSelfRef.top__DOT____VlemCond_1 = vlSelfRef.top__DOT____VlemCall_0__pmem_read;
    } else {
        vlSelfRef.top__DOT____VlemCond_1 = 0U;
    }
    vlSelfRef.top__DOT__mem_rdata = vlSelfRef.top__DOT____VlemCond_1;
    vlSelfRef.top__DOT__wdata = ((::IData)(vlSelfRef.__Vdfg_Regularize_109)
                                  ? ((::IData)(4U) 
                                     + vlSelfRef.top__DOT__pc)
                                  : ((::IData)((0x00002003U 
                                                == 
                                                (0x0000707fU 
                                                 & vlSelfRef.top__DOT__inst)))
                                      ? vlSelfRef.top__DOT__mem_rdata
                                      : ((::IData)(
                                                   (0x00004003U 
                                                    == 
                                                    (0x0000707fU 
                                                     & vlSelfRef.top__DOT__inst)))
                                          ? ((0U == 
                                              (3U & vlSelfRef.top__DOT__alu_out))
                                              ? (0x000000ffU 
                                                 & vlSelfRef.top__DOT__mem_rdata)
                                              : ((1U 
                                                  == 
                                                  (3U 
                                                   & vlSelfRef.top__DOT__alu_out))
                                                  ? 
                                                 (0x000000ffU 
                                                  & (vlSelfRef.top__DOT__mem_rdata 
                                                     >> 8U))
                                                  : 
                                                 ((2U 
                                                   == 
                                                   (3U 
                                                    & vlSelfRef.top__DOT__alu_out))
                                                   ? 
                                                  (0x000000ffU 
                                                   & (vlSelfRef.top__DOT__mem_rdata 
                                                      >> 0x00000010U))
                                                   : 
                                                  (vlSelfRef.top__DOT__mem_rdata 
                                                   >> 0x00000018U))))
                                          : vlSelfRef.top__DOT__alu_out)));
}

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @( clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( rst)\n");
    }
    if ((1U & (::IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__VprimaryPorts.clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->__VprimaryPorts.rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18209466448985614591ull);
    vlSelf->__VprimaryPorts.debug_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4804012649788666537ull);
    vlSelf->__VprimaryPorts.debug_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12972351507137837286ull);
    vlSelf->__VprimaryPorts.debug_r1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 364892134043585335ull);
    vlSelf->__VprimaryPorts.debug_r2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14228944009383761629ull);
    vlSelf->__VprimaryPorts.debug_r3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13297874535189979563ull);
    vlSelf->__VprimaryPorts.debug_r4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10131025563335679485ull);
    vlSelf->__VprimaryPorts.debug_r8 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2622230609630874121ull);
    vlSelf->__VprimaryPorts.debug_r10 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6170008972710909072ull);
    vlSelf->__VprimaryPorts.debug_r11 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7094170943383743323ull);
    VL_SCOPED_RAND_RESET_W(1024, vlSelf->__VprimaryPorts.debug_regs, __VscopeHash, 17473265119725036544ull);
    vlSelf->__VprimaryPorts.led = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14009161575225144129ull);
    vlSelf->top__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8764853023528993103ull);
    vlSelf->top__DOT__inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4033626345969658743ull);
    vlSelf->top__DOT__imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6496386500281345012ull);
    vlSelf->top__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11938134829075462375ull);
    vlSelf->top__DOT__rf[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3632831444475581239ull);
    VL_UNPACKED_FILL(vlSelf->top__DOT__rf.data(), sizeof(vlSelf->top__DOT__rf[0]), 32);
    vlSelf->top__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9475254379848804810ull);
    vlSelf->top__DOT__rdata1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12275060777207994323ull);
    vlSelf->top__DOT__rdata2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16962670634133904117ull);
    vlSelf->top__DOT__alu_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13228210308208510599ull);
    vlSelf->top__DOT__mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12534830169871998339ull);
    vlSelf->__Vfunc_top__DOT__pmem_read__Vfuncout_0 = 0;
    vlSelf->__Vdfg_Regularize_104 = 0;
    vlSelf->__Vdfg_Regularize_105 = 0;
    vlSelf->__Vdfg_Regularize_106 = 0;
    vlSelf->__Vdfg_Regularize_107 = 0;
    vlSelf->__Vdfg_Regularize_108 = 0;
    vlSelf->__Vdfg_Regularize_109 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 2);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = 0;
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__clk__1 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 2);
}
