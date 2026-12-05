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
        vlSelfRef.top__DOT__rom[0U] = 0x01100000U;
        vlSelfRef.top__DOT__rom[1U] = 0x01200001U;
        vlSelfRef.top__DOT__rom[2U] = 0x0130000bU;
        vlSelfRef.top__DOT__rom[3U] = 0x02112000U;
        vlSelfRef.top__DOT__rom[4U] = 0x01220001U;
        vlSelfRef.top__DOT__rom[5U] = 0x03023ffeU;
        vlSelfRef.top__DOT__rom[6U] = 0x04010000U;
        vlSelfRef.top__DOT__rom[7U] = 0x05000000U;
        vlSelfRef.top__DOT__rom[8U] = 0U;
        vlSelfRef.top__DOT__rom[9U] = 0U;
        vlSelfRef.top__DOT__rom[10U] = 0U;
        vlSelfRef.top__DOT__rom[11U] = 0U;
        vlSelfRef.top__DOT__rom[12U] = 0U;
        vlSelfRef.top__DOT__rom[13U] = 0U;
        vlSelfRef.top__DOT__rom[14U] = 0U;
        vlSelfRef.top__DOT__rom[15U] = 0U;
        vlSelfRef.top__DOT__regs[0U] = 0U;
        vlSelfRef.top__DOT__regs[1U] = 0U;
        vlSelfRef.top__DOT__regs[2U] = 0U;
        vlSelfRef.top__DOT__regs[3U] = 0U;
        vlSelfRef.top__DOT__regs[4U] = 0U;
        vlSelfRef.top__DOT__regs[5U] = 0U;
        vlSelfRef.top__DOT__regs[6U] = 0U;
        vlSelfRef.top__DOT__regs[7U] = 0U;
        vlSelfRef.top__DOT__regs[8U] = 0U;
        vlSelfRef.top__DOT__regs[9U] = 0U;
        vlSelfRef.top__DOT__regs[10U] = 0U;
        vlSelfRef.top__DOT__regs[11U] = 0U;
        vlSelfRef.top__DOT__regs[12U] = 0U;
        vlSelfRef.top__DOT__regs[13U] = 0U;
        vlSelfRef.top__DOT__regs[14U] = 0U;
        vlSelfRef.top__DOT__regs[15U] = 0U;
        vlSelfRef.top__DOT__i = 0x00000010U;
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
                {
                    // Inlined CFunc: _stl_comb__TOP__0
                    vlSelfRef.__VprimaryPorts.debug_pc 
                        = vlSelfRef.top__DOT__pc;
                    vlSelfRef.__VprimaryPorts.debug_r1 
                        = vlSelfRef.top__DOT__regs[1U];
                    vlSelfRef.__VprimaryPorts.debug_r2 
                        = vlSelfRef.top__DOT__regs[2U];
                    vlSelfRef.__VprimaryPorts.debug_r3 
                        = vlSelfRef.top__DOT__regs[3U];
                    vlSelfRef.__VprimaryPorts.led = vlSelfRef.top__DOT__led_reg;
                    vlSelfRef.__VprimaryPorts.debug_inst 
                        = vlSelfRef.top__DOT__rom[(0x0000000fU 
                                                   & (vlSelfRef.top__DOT__pc 
                                                      >> 2U))];
                    vlSelfRef.top__DOT__imm_ext = (
                                                   ((- (::IData)(
                                                                 (1U 
                                                                  & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                                     >> 0x0000000bU)))) 
                                                    << 0x0000000cU) 
                                                   | (0x00000fffU 
                                                      & vlSelfRef.__VprimaryPorts.debug_inst));
                    vlSelfRef.top__DOT__alu_out = (
                                                   ((1U 
                                                     == 
                                                     (vlSelfRef.__VprimaryPorts.debug_inst 
                                                      >> 0x00000018U))
                                                     ? vlSelfRef.top__DOT__imm_ext
                                                     : vlSelfRef.top__DOT__regs
                                                    [
                                                    (0x0000000fU 
                                                     & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                        >> 0x0000000cU))]) 
                                                   + vlSelfRef.top__DOT__regs
                                                   [
                                                   (0x0000000fU 
                                                    & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                       >> 0x00000010U))]);
                    vlSelfRef.top__DOT__final_pc = 
                        ((5U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                 >> 0x00000018U)) ? vlSelfRef.top__DOT__pc
                          : (((3U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                      >> 0x00000018U)) 
                              & (vlSelfRef.top__DOT__regs
                                 [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                  >> 0x0000000cU))] 
                                 != vlSelfRef.top__DOT__regs
                                 [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                  >> 0x00000010U))]))
                              ? ((::IData)(4U) + (vlSelfRef.top__DOT__pc 
                                                  + 
                                                  (vlSelfRef.top__DOT__imm_ext 
                                                   << 2U)))
                              : ((::IData)(4U) + vlSelfRef.top__DOT__pc)));
                }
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
    vlSelf->__VprimaryPorts.led = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14009161575225144129ull);
    vlSelf->__VprimaryPorts.debug_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4804012649788666537ull);
    vlSelf->__VprimaryPorts.debug_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12972351507137837286ull);
    vlSelf->__VprimaryPorts.debug_r1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 364892134043585335ull);
    vlSelf->__VprimaryPorts.debug_r2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14228944009383761629ull);
    vlSelf->__VprimaryPorts.debug_r3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13297874535189979563ull);
    vlSelf->top__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8764853023528993103ull);
    vlSelf->top__DOT__regs[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11011625980007630704ull);
    VL_UNPACKED_FILL(vlSelf->top__DOT__regs.data(), sizeof(vlSelf->top__DOT__regs[0]), 16);
    vlSelf->top__DOT__alu_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13228210308208510599ull);
    vlSelf->top__DOT__rom[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8666596998187681556ull);
    VL_UNPACKED_FILL(vlSelf->top__DOT__rom.data(), sizeof(vlSelf->top__DOT__rom[0]), 16);
    vlSelf->top__DOT__imm_ext = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13257647234791288268ull);
    vlSelf->top__DOT__final_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7868252077397000074ull);
    vlSelf->top__DOT__led_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15502541265148772492ull);
    vlSelf->top__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9475254379848804810ull);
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
