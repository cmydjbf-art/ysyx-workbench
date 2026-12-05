// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_fst_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 16>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[0U]))) {
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 0, vlSelfRef.top__DOT__rom);
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[1U]))) {
        bufp->chgSData(oldp+16,(vlSelfRef.top__DOT__led_reg),16);
        bufp->chgIData(oldp+17,(vlSelfRef.top__DOT__pc),32);
        bufp->chgIData(oldp+18,(vlSelfRef.top__DOT__regs[0]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.top__DOT__regs[1]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.top__DOT__regs[2]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.top__DOT__regs[3]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.top__DOT__regs[4]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.top__DOT__regs[5]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.top__DOT__regs[6]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.top__DOT__regs[7]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.top__DOT__regs[8]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.top__DOT__regs[9]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.top__DOT__regs[10]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.top__DOT__regs[11]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.top__DOT__regs[12]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.top__DOT__regs[13]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.top__DOT__regs[14]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.top__DOT__regs[15]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.top__DOT__imm_ext),32);
        bufp->chgIData(oldp+35,((vlSelfRef.top__DOT__imm_ext 
                                 << 2U)),32);
        bufp->chgIData(oldp+36,(vlSelfRef.top__DOT__i),32);
    }
    bufp->chgBit(oldp+37,(vlSelfRef.__VprimaryPorts.clk));
    bufp->chgBit(oldp+38,(vlSelfRef.__VprimaryPorts.rst));
    bufp->chgIData(oldp+39,(vlSelfRef.__VprimaryPorts.debug_inst),32);
    bufp->chgIData(oldp+40,(vlSelfRef.__VprimaryPorts.debug_r1),32);
    bufp->chgIData(oldp+41,(vlSelfRef.__VprimaryPorts.debug_r2),32);
    bufp->chgIData(oldp+42,(vlSelfRef.__VprimaryPorts.debug_r3),32);
    bufp->chgCData(oldp+43,((vlSelfRef.__VprimaryPorts.debug_inst 
                             >> 0x00000018U)),8);
    bufp->chgCData(oldp+44,((0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                            >> 0x00000014U))),4);
    bufp->chgCData(oldp+45,((0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                            >> 0x00000010U))),4);
    bufp->chgCData(oldp+46,((0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                            >> 0x0000000cU))),4);
    bufp->chgSData(oldp+47,((0x00000fffU & vlSelfRef.__VprimaryPorts.debug_inst)),12);
    bufp->chgIData(oldp+48,(((1U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                     >> 0x00000018U))
                              ? vlSelfRef.top__DOT__imm_ext
                              : vlSelfRef.top__DOT__regs
                             [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                              >> 0x0000000cU))])),32);
    bufp->chgIData(oldp+49,((((1U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                      >> 0x00000018U))
                               ? vlSelfRef.top__DOT__imm_ext
                               : vlSelfRef.top__DOT__regs
                              [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                               >> 0x0000000cU))]) 
                             + vlSelfRef.top__DOT__regs
                             [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                              >> 0x00000010U))])),32);
    bufp->chgBit(oldp+50,(((1U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                   >> 0x00000018U)) 
                           | (2U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                     >> 0x00000018U)))));
    bufp->chgBit(oldp+51,((3U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                  >> 0x00000018U))));
    bufp->chgBit(oldp+52,(((3U == (vlSelfRef.__VprimaryPorts.debug_inst 
                                   >> 0x00000018U)) 
                           & (vlSelfRef.top__DOT__regs
                              [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                               >> 0x0000000cU))] 
                              != vlSelfRef.top__DOT__regs
                              [(0x0000000fU & (vlSelfRef.__VprimaryPorts.debug_inst 
                                               >> 0x00000010U))]))));
    bufp->chgIData(oldp+53,((((3U == (vlSelfRef.__VprimaryPorts.debug_inst 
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
                              : ((::IData)(4U) + vlSelfRef.top__DOT__pc))),32);
    bufp->chgIData(oldp+54,(((5U == (vlSelfRef.__VprimaryPorts.debug_inst 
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
                                     + vlSelfRef.top__DOT__pc)))),32);
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*31:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[15]),32);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
}
