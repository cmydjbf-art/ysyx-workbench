// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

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
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[1U] = 1U;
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

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __Vdly_Set__top__DOT__regs_2;
    __Vdly_Set__top__DOT__regs_2 = 0;
    ::IData/*31:0*/ __Vdly_Val__top__DOT__regs_3;
    __Vdly_Val__top__DOT__regs_3 = 0;
    ::CData/*3:0*/ __Vdly_Dim0__top__DOT__regs_4;
    __Vdly_Dim0__top__DOT__regs_4 = 0;
    ::CData/*0:0*/ __Vdly_Set__top__DOT__regs_5;
    __Vdly_Set__top__DOT__regs_5 = 0;
    // Body
    __Vdly_Set__top__DOT__regs_2 = 0U;
    __Vdly_Set__top__DOT__regs_5 = 0U;
    if (vlSelfRef.__VprimaryPorts.rst) {
        vlSelfRef.top__DOT__i = 0x00000010U;
        __Vdly_Set__top__DOT__regs_2 = 1U;
        vlSelfRef.top__DOT__led_reg = 0U;
        vlSelfRef.top__DOT__pc = 0U;
    } else {
        if ((((1U == (vlSelfRef.__VprimaryPorts.debug_inst 
                      >> 0x00000018U)) | (2U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                                 >> 0x00000018U))) 
             & (0U != (0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                      >> 0x00000014U))))) {
            __Vdly_Val__top__DOT__regs_3 = vlSelfRef.top__DOT__alu_out;
            __Vdly_Dim0__top__DOT__regs_4 = (0x0000000fU 
                                             & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                >> 0x00000014U));
            __Vdly_Set__top__DOT__regs_5 = 1U;
        }
        if ((4U == (vlSelfRef.__VprimaryPorts.debug_inst 
                    >> 0x00000018U))) {
            vlSelfRef.top__DOT__led_reg = (0x0000ffffU 
                                           & vlSelfRef.top__DOT__regs
                                           [(0x0000000fU 
                                             & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                >> 0x00000010U))]);
        }
        vlSelfRef.top__DOT__pc = vlSelfRef.top__DOT__final_pc;
    }
    if (__Vdly_Set__top__DOT__regs_2) {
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
    }
    if (__Vdly_Set__top__DOT__regs_5) {
        vlSelfRef.top__DOT__regs[__Vdly_Dim0__top__DOT__regs_4] 
            = __Vdly_Val__top__DOT__regs_3;
    }
    vlSelfRef.__VprimaryPorts.led = vlSelfRef.top__DOT__led_reg;
    vlSelfRef.__VprimaryPorts.debug_r1 = vlSelfRef.top__DOT__regs[1U];
    vlSelfRef.__VprimaryPorts.debug_r2 = vlSelfRef.top__DOT__regs[2U];
    vlSelfRef.__VprimaryPorts.debug_r3 = vlSelfRef.top__DOT__regs[3U];
    vlSelfRef.__VprimaryPorts.debug_pc = vlSelfRef.top__DOT__pc;
    vlSelfRef.__VprimaryPorts.debug_inst = vlSelfRef.top__DOT__rom
        [(0x0000000fU & (vlSelfRef.top__DOT__pc >> 2U))];
    vlSelfRef.top__DOT__imm_ext = (((- (::IData)((1U 
                                                  & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                     >> 0x0000000bU)))) 
                                    << 0x0000000cU) 
                                   | (0x00000fffU & vlSelfRef.__VprimaryPorts.debug_inst));
    vlSelfRef.top__DOT__alu_out = (((1U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                            >> 0x00000018U))
                                     ? vlSelfRef.top__DOT__imm_ext
                                     : vlSelfRef.top__DOT__regs
                                    [(0x0000000fU & 
                                      (vlSelfRef.__VprimaryPorts.debug_inst 
                                       >> 0x0000000cU))]) 
                                   + vlSelfRef.top__DOT__regs
                                   [(0x0000000fU & 
                                     (vlSelfRef.__VprimaryPorts.debug_inst 
                                      >> 0x00000010U))]);
    vlSelfRef.top__DOT__final_pc = ((5U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                            >> 0x00000018U))
                                     ? vlSelfRef.top__DOT__pc
                                     : (((3U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                                 >> 0x00000018U)) 
                                         & (vlSelfRef.top__DOT__regs
                                            [(0x0000000fU 
                                              & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                 >> 0x0000000cU))] 
                                            != vlSelfRef.top__DOT__regs
                                            [(0x0000000fU 
                                              & (vlSelfRef.__VprimaryPorts.debug_inst 
                                                 >> 0x00000010U))]))
                                         ? ((::IData)(4U) 
                                            + (vlSelfRef.top__DOT__pc 
                                               + (vlSelfRef.top__DOT__imm_ext 
                                                  << 2U)))
                                         : ((::IData)(4U) 
                                            + vlSelfRef.top__DOT__pc)));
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
