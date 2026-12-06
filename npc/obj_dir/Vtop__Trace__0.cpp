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

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.top__DOT__pc),32);
        bufp->chgIData(oldp+1,(vlSelfRef.top__DOT__inst),32);
        bufp->chgCData(oldp+2,((0x0000007fU & vlSelfRef.top__DOT__inst)),7);
        bufp->chgCData(oldp+3,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 7U))),5);
        bufp->chgCData(oldp+4,((7U & (vlSelfRef.top__DOT__inst 
                                      >> 0x0000000cU))),3);
        bufp->chgCData(oldp+5,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x0000000fU))),5);
        bufp->chgCData(oldp+6,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                               >> 0x00000014U))),5);
        bufp->chgIData(oldp+7,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                               >> 0x0000001fU))) 
                                 << 0x0000000cU) | 
                                (vlSelfRef.top__DOT__inst 
                                 >> 0x00000014U))),32);
        bufp->chgIData(oldp+8,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                               >> 0x0000001fU))) 
                                 << 0x0000000cU) | 
                                ((0x00000fe0U & (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U)) 
                                 | (0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                   >> 7U))))),32);
        bufp->chgIData(oldp+9,((0xfffff000U & vlSelfRef.top__DOT__inst)),32);
        bufp->chgIData(oldp+10,(vlSelfRef.top__DOT__rf[31]),32);
        bufp->chgIData(oldp+11,(vlSelfRef.top__DOT__rf[30]),32);
        bufp->chgIData(oldp+12,(vlSelfRef.top__DOT__rf[29]),32);
        bufp->chgIData(oldp+13,(vlSelfRef.top__DOT__rf[28]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.top__DOT__rf[27]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.top__DOT__rf[26]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.top__DOT__rf[25]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.top__DOT__rf[24]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.top__DOT__rf[23]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.top__DOT__rf[22]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.top__DOT__rf[21]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.top__DOT__rf[20]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.top__DOT__rf[19]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.top__DOT__rf[18]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.top__DOT__rf[17]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.top__DOT__rf[16]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.top__DOT__rf[15]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.top__DOT__rf[14]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.top__DOT__rf[13]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.top__DOT__rf[12]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.top__DOT__rf[11]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.top__DOT__rf[10]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.top__DOT__rf[9]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.top__DOT__rf[8]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.top__DOT__rf[7]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.top__DOT__rf[6]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.top__DOT__rf[5]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.top__DOT__rf[4]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.top__DOT__rf[3]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.top__DOT__rf[2]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.top__DOT__rf[1]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.top__DOT__rf[0]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.top__DOT__i),32);
        bufp->chgIData(oldp+43,(vlSelfRef.top__DOT__rdata1),32);
        bufp->chgIData(oldp+44,(vlSelfRef.top__DOT__rdata2),32);
        bufp->chgIData(oldp+45,(vlSelfRef.top__DOT__alu_out),32);
        bufp->chgIData(oldp+46,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                                >> 0x0000001fU))) 
                                  << 0x0000000cU) | 
                                 ((0x00000fe0U & (vlSelfRef.top__DOT__inst 
                                                  >> 0x00000014U)) 
                                  | (0x0000001fU & 
                                     ((0x23U == (0x0000007fU 
                                                 & vlSelfRef.top__DOT__inst))
                                       ? (vlSelfRef.top__DOT__inst 
                                          >> 7U) : 
                                      (vlSelfRef.top__DOT__inst 
                                       >> 0x00000014U)))))),32);
        bufp->chgBit(oldp+47,((3U == (0x0000007fU & vlSelfRef.top__DOT__inst))));
        bufp->chgIData(oldp+48,(vlSelfRef.top__DOT__mem_rdata),32);
        bufp->chgIData(oldp+49,(((0U == (3U & vlSelfRef.top__DOT__alu_out))
                                  ? (0x000000ffU & vlSelfRef.top__DOT__mem_rdata)
                                  : ((1U == (3U & vlSelfRef.top__DOT__alu_out))
                                      ? (0x000000ffU 
                                         & (vlSelfRef.top__DOT__mem_rdata 
                                            >> 8U))
                                      : ((2U == (3U 
                                                 & vlSelfRef.top__DOT__alu_out))
                                          ? (0x000000ffU 
                                             & (vlSelfRef.top__DOT__mem_rdata 
                                                >> 0x00000010U))
                                          : (vlSelfRef.top__DOT__mem_rdata 
                                             >> 0x00000018U))))),32);
        bufp->chgIData(oldp+50,(((0x67U == (0x0000007fU 
                                            & vlSelfRef.top__DOT__inst))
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
                                          : vlSelfRef.top__DOT__alu_out)))),32);
        bufp->chgBit(oldp+51,(((0x33U == (0x0000007fU 
                                          & vlSelfRef.top__DOT__inst)) 
                               | ((0x37U == (0x0000007fU 
                                             & vlSelfRef.top__DOT__inst)) 
                                  | ((3U == (0x0000007fU 
                                             & vlSelfRef.top__DOT__inst)) 
                                     | ((0x67U == (0x0000007fU 
                                                   & vlSelfRef.top__DOT__inst)) 
                                        | (0x13U == 
                                           (0x0000007fU 
                                            & vlSelfRef.top__DOT__inst))))))));
    }
    bufp->chgBit(oldp+52,(vlSelfRef.__VprimaryPorts.clk));
    bufp->chgBit(oldp+53,(vlSelfRef.__VprimaryPorts.rst));
    bufp->chgIData(oldp+54,(vlSelfRef.__VprimaryPorts.debug_r1),32);
    bufp->chgIData(oldp+55,(vlSelfRef.__VprimaryPorts.debug_r2),32);
    bufp->chgIData(oldp+56,(vlSelfRef.__VprimaryPorts.debug_r3),32);
    bufp->chgIData(oldp+57,(vlSelfRef.__VprimaryPorts.debug_r10),32);
    bufp->chgIData(oldp+58,(vlSelfRef.__VprimaryPorts.debug_r11),32);
    bufp->chgSData(oldp+59,(vlSelfRef.__VprimaryPorts.led),16);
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
