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
    vlSelfRef.__Vactivity.fill(1U);
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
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
        vlSelfRef.top__DOT__u_npc__DOT__i = 0x00000020U;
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
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity.fill(1U);
                Vtop___024root___stl_comb__TOP__0(vlSelf);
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

VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top__DOT__u_npc__DOT__inst_req = (1U 
                                                == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state));
    vlSelfRef.top__DOT__u_npc__DOT__mem_req = (2U == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state));
    vlSelfRef.__VprimaryPorts.debug_inst = vlSelfRef.top__DOT__u_npc__DOT__inst_r;
    vlSelfRef.__VprimaryPorts.inst_retired = vlSelfRef.top__DOT__u_npc__DOT__inst_retired_r;
    vlSelfRef.__VprimaryPorts.halted = vlSelfRef.top__DOT__u_npc__DOT__halted_r;
    vlSelfRef.__VprimaryPorts.debug_pc = vlSelfRef.top__DOT__u_npc__DOT__pc;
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
    vlSelfRef.__VprimaryPorts.debug_r2 = vlSelfRef.top__DOT__u_npc__DOT__rf[2U];
    vlSelfRef.__VprimaryPorts.debug_r3 = vlSelfRef.top__DOT__u_npc__DOT__rf[3U];
    vlSelfRef.__VprimaryPorts.debug_r4 = vlSelfRef.top__DOT__u_npc__DOT__rf[4U];
    vlSelfRef.__VprimaryPorts.debug_r8 = vlSelfRef.top__DOT__u_npc__DOT__rf[8U];
    vlSelfRef.__VprimaryPorts.debug_r10 = vlSelfRef.top__DOT__u_npc__DOT__rf[10U];
    vlSelfRef.__VprimaryPorts.debug_r11 = vlSelfRef.top__DOT__u_npc__DOT__rf[11U];
    vlSelfRef.__VprimaryPorts.debug_r1 = vlSelfRef.top__DOT__u_npc__DOT__rf[1U];
    vlSelfRef.top__DOT__u_npc__DOT__cur_inst = ((1U 
                                                 == (::IData)(vlSelfRef.top__DOT__u_npc__DOT__state))
                                                 ? vlSelfRef.top__DOT__u_mem__DOT__inst_data
                                                 : vlSelfRef.top__DOT__u_npc__DOT__inst_r);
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
    vlSelf->__VprimaryPorts.inst_retired = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13710016816694644467ull);
    vlSelf->__VprimaryPorts.led = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14009161575225144129ull);
    vlSelf->__VprimaryPorts.halted = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18300898478658917723ull);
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
    vlSelf->top__DOT__u_mem__DOT__inst_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15674859883707604027ull);
    vlSelf->top__DOT__u_mem__DOT__inst_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3602302428290824695ull);
    vlSelf->top__DOT__u_mem__DOT__mem_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10658342496314300045ull);
    vlSelf->top__DOT__u_mem__DOT__mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16490675114623225231ull);
    vlSelf->top__DOT__u_mem__DOT__inst_delay = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6119441038577392690ull);
    vlSelf->top__DOT__u_mem__DOT__data_delay = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10644881956030197891ull);
    vlSelf->top__DOT__u_mem__DOT__aligned_data_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6627660792941449678ull);
    vlSelf->top__DOT__u_npc__DOT__inst_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13139317759400436900ull);
    vlSelf->top__DOT__u_npc__DOT__mem_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11335473434731002012ull);
    vlSelf->top__DOT__u_npc__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15440081417197717311ull);
    vlSelf->top__DOT__u_npc__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3869044578839832369ull);
    vlSelf->top__DOT__u_npc__DOT__halted_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15472353419333036624ull);
    vlSelf->top__DOT__u_npc__DOT__inst_retired_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10304788191688045273ull);
    vlSelf->top__DOT__u_npc__DOT__inst_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11894352818441316447ull);
    vlSelf->top__DOT__u_npc__DOT__pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4610415096036183742ull);
    vlSelf->top__DOT__u_npc__DOT__alu_out_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4657668149084764194ull);
    vlSelf->top__DOT__u_npc__DOT__wdata_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5457140044569291485ull);
    vlSelf->top__DOT__u_npc__DOT__wmask_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2240389060705434073ull);
    vlSelf->top__DOT__u_npc__DOT__mem_wen_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9894797118466356886ull);
    vlSelf->top__DOT__u_npc__DOT__we_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11130642304090306055ull);
    vlSelf->top__DOT__u_npc__DOT__rd_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7833316397793364737ull);
    vlSelf->top__DOT__u_npc__DOT__next_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11373760758727423604ull);
    vlSelf->top__DOT__u_npc__DOT__cur_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 954210043125168700ull);
    vlSelf->top__DOT__u_npc__DOT__opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16928469649265256292ull);
    vlSelf->top__DOT__u_npc__DOT__rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7353479814659995608ull);
    vlSelf->top__DOT__u_npc__DOT__funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4637322575269173417ull);
    vlSelf->top__DOT__u_npc__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11159897741343141026ull);
    vlSelf->top__DOT__u_npc__DOT__rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8967824847693813297ull);
    vlSelf->top__DOT__u_npc__DOT__funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 1882014309687340020ull);
    vlSelf->top__DOT__u_npc__DOT__imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16526681769283928531ull);
    vlSelf->top__DOT__u_npc__DOT__imm_s = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3153060263683228025ull);
    vlSelf->top__DOT__u_npc__DOT__imm_u = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11569268305847820706ull);
    vlSelf->top__DOT__u_npc__DOT__imm_j = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7335013564904542718ull);
    vlSelf->top__DOT__u_npc__DOT__imm_b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7769160345131758171ull);
    vlSelf->top__DOT__u_npc__DOT__imm_alu = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11569971957184662397ull);
    vlSelf->top__DOT__u_npc__DOT__rf[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4922933323973842514ull);
    VL_UNPACKED_FILL(vlSelf->top__DOT__u_npc__DOT__rf.data(), sizeof(vlSelf->top__DOT__u_npc__DOT__rf[0]), 32);
    vlSelf->top__DOT__u_npc__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15597182216120498140ull);
    vlSelf->top__DOT__u_npc__DOT__rdata1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4325445799231716662ull);
    vlSelf->top__DOT__u_npc__DOT__rdata2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5343155539773324363ull);
    vlSelf->top__DOT__u_npc__DOT__is_add = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11134034277271644872ull);
    vlSelf->top__DOT__u_npc__DOT__is_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18189170575003299639ull);
    vlSelf->top__DOT__u_npc__DOT__is_sll = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 943208786353498336ull);
    vlSelf->top__DOT__u_npc__DOT__is_slt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5386154774942347036ull);
    vlSelf->top__DOT__u_npc__DOT__is_sltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16715640460160859629ull);
    vlSelf->top__DOT__u_npc__DOT__is_xor = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18178745419603250108ull);
    vlSelf->top__DOT__u_npc__DOT__is_srl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11883106942765823882ull);
    vlSelf->top__DOT__u_npc__DOT__is_sra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6408583224220884689ull);
    vlSelf->top__DOT__u_npc__DOT__is_or = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10302469970709246060ull);
    vlSelf->top__DOT__u_npc__DOT__is_and = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9563120685031819161ull);
    vlSelf->top__DOT__u_npc__DOT__is_addi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8518514936576842882ull);
    vlSelf->top__DOT__u_npc__DOT__is_slli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13440023742836300311ull);
    vlSelf->top__DOT__u_npc__DOT__is_slti = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11853441907525861989ull);
    vlSelf->top__DOT__u_npc__DOT__is_sltiu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 890262369057138071ull);
    vlSelf->top__DOT__u_npc__DOT__is_xori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17767875663719972490ull);
    vlSelf->top__DOT__u_npc__DOT__is_srli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15102547945730321499ull);
    vlSelf->top__DOT__u_npc__DOT__is_srai = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15907112566552818290ull);
    vlSelf->top__DOT__u_npc__DOT__is_ori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7210651107526051867ull);
    vlSelf->top__DOT__u_npc__DOT__is_andi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6517956090177746089ull);
    vlSelf->top__DOT__u_npc__DOT__is_auipc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6645126953456491294ull);
    vlSelf->top__DOT__u_npc__DOT__is_lui = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8623384244108063471ull);
    vlSelf->top__DOT__u_npc__DOT__is_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18374746423064075554ull);
    vlSelf->top__DOT__u_npc__DOT__is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6122008812474087182ull);
    vlSelf->top__DOT__u_npc__DOT__alu_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2150835895511329954ull);
    vlSelf->top__DOT__u_npc__DOT__is_beq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7187278694222508855ull);
    vlSelf->top__DOT__u_npc__DOT__is_bne = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10742916128864183561ull);
    vlSelf->top__DOT__u_npc__DOT__is_blt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15234210105461646524ull);
    vlSelf->top__DOT__u_npc__DOT__is_bge = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10701353646027573439ull);
    vlSelf->top__DOT__u_npc__DOT__is_bltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15287756700372302767ull);
    vlSelf->top__DOT__u_npc__DOT__is_bgeu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2769886270879961774ull);
    vlSelf->top__DOT__u_npc__DOT__branch_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5810033382635641654ull);
    vlSelf->top__DOT__u_npc__DOT__is_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 451269074780941692ull);
    vlSelf->top__DOT__u_npc__DOT__is_store = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18391029935573862560ull);
    vlSelf->top__DOT__u_npc__DOT__calc_next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17220669245631907207ull);
    vlSelf->top__DOT__u_npc__DOT__bdata = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16755245493543376951ull);
    vlSelf->top__DOT__u_npc__DOT__hdata = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17989868303636576963ull);
    vlSelf->top__DOT__u_npc__DOT__load_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12636799687061223251ull);
    vlSelf->top__DOT__u_npc__DOT__store_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7238264866705359717ull);
    vlSelf->top__DOT__u_npc__DOT__load_misaligned = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5136335561628909253ull);
    vlSelf->top__DOT__u_npc__DOT__store_misaligned = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13578705059074428471ull);
    vlSelf->top__DOT__u_npc__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13832777005821168123ull);
    vlSelf->top__DOT__u_npc__DOT__is_r_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4349999460100135140ull);
    vlSelf->top__DOT__u_npc__DOT__is_i_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4562938986689076947ull);
    vlSelf->top__DOT__u_npc__DOT__is_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12995507731843789943ull);
    vlSelf->top__DOT__u_npc__DOT__is_ebreak = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 71028845745485958ull);
    vlSelf->top__DOT__u_npc__DOT__is_supported_inst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2328323628857564281ull);
    vlSelf->top__DOT__u_npc__DOT__illegal_inst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15434501784004714010ull);
    vlSelf->__Vdfg_Regularize_109 = 0;
    vlSelf->__Vdfg_Regularize_110 = 0;
    vlSelf->__Vdfg_Regularize_111 = 0;
    vlSelf->__Vdfg_Regularize_112 = 0;
    vlSelf->__Vdfg_Regularize_113 = 0;
    vlSelf->__Vdfg_Regularize_114 = 0;
    vlSelf->__Vdfg_Regularize_116 = 0;
    vlSelf->__Vdfg_Regularize_117 = 0;
    vlSelf->__Vdfg_Regularize_118 = 0;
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
    vlSelf->__Vactivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__Vactivity.data(), sizeof(vlSelf->__Vactivity[0]), 3);
}
