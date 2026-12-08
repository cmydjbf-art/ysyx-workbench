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
        bufp->chgCData(oldp+7,((vlSelfRef.top__DOT__inst 
                                >> 0x00000019U)),7);
        bufp->chgIData(oldp+8,(vlSelfRef.top__DOT__imm_i),32);
        bufp->chgIData(oldp+9,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                               >> 0x0000001fU))) 
                                 << 0x0000000cU) | 
                                ((0x00000fe0U & (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U)) 
                                 | (0x0000001fU & (vlSelfRef.top__DOT__inst 
                                                   >> 7U))))),32);
        bufp->chgIData(oldp+10,((0xfffff000U & vlSelfRef.top__DOT__inst)),32);
        bufp->chgIData(oldp+11,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                                >> 0x0000001fU))) 
                                  << 0x00000014U) | 
                                 ((((0x000001feU & 
                                     (vlSelfRef.top__DOT__inst 
                                      >> 0x0000000bU)) 
                                    | (1U & (vlSelfRef.top__DOT__inst 
                                             >> 0x00000014U))) 
                                   << 0x0000000bU) 
                                  | (0x000007feU & 
                                     (vlSelfRef.top__DOT__inst 
                                      >> 0x00000014U))))),32);
        bufp->chgIData(oldp+12,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                                >> 0x0000001fU))) 
                                  << 0x0000000cU) | 
                                 ((0x00000800U & (vlSelfRef.top__DOT__inst 
                                                  << 4U)) 
                                  | ((0x000007e0U & 
                                      (vlSelfRef.top__DOT__inst 
                                       >> 0x00000014U)) 
                                     | (0x0000001eU 
                                        & (vlSelfRef.top__DOT__inst 
                                           >> 7U)))))),32);
        bufp->chgBit(oldp+13,(((0U == (vlSelfRef.top__DOT__inst 
                                       >> 0x00000019U)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_104))));
        bufp->chgBit(oldp+14,(((0x20U == (vlSelfRef.top__DOT__inst 
                                          >> 0x00000019U)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_104))));
        bufp->chgBit(oldp+15,((::IData)((0x00001033U 
                                         == (0xfe00707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+16,((::IData)((0x00002033U 
                                         == (0xfe00707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+17,((::IData)((0x00003033U 
                                         == (0xfe00707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+18,((::IData)((0x00004033U 
                                         == (0xfe00707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+19,(((0U == (vlSelfRef.top__DOT__inst 
                                       >> 0x00000019U)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_105))));
        bufp->chgBit(oldp+20,(((0x20U == (vlSelfRef.top__DOT__inst 
                                          >> 0x00000019U)) 
                               & (::IData)(vlSelfRef.__Vdfg_Regularize_105))));
        bufp->chgBit(oldp+21,((::IData)((0x00006033U 
                                         == (0xfe00707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+22,((::IData)((0x00007033U 
                                         == (0xfe00707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+23,((::IData)((0x00000013U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+24,((::IData)((0x00002013U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+25,((::IData)((0x00003013U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+26,((::IData)((0x00004013U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+27,((::IData)((0x00006013U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+28,((::IData)((0x00007013U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+29,((::IData)((0x00000063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+30,((::IData)((0x00001063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+31,((::IData)((0x00004063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+32,((::IData)((0x00005063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+33,((::IData)((0x00006063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+34,((::IData)((0x00007063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst)))));
        bufp->chgBit(oldp+35,(((::IData)(((0x00000063U 
                                           == (0x0000707fU 
                                               & vlSelfRef.top__DOT__inst)) 
                                          & (vlSelfRef.top__DOT__rdata1 
                                             == vlSelfRef.top__DOT__rdata2))) 
                               | ((::IData)(((0x00001063U 
                                              == (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst)) 
                                             & (vlSelfRef.top__DOT__rdata1 
                                                != vlSelfRef.top__DOT__rdata2))) 
                                  | (((::IData)(vlSelfRef.__Vdfg_Regularize_106) 
                                      & (0x00004063U 
                                         == (0x0000707fU 
                                             & vlSelfRef.top__DOT__inst))) 
                                     | ((::IData)((
                                                   (0x00005063U 
                                                    == 
                                                    (0x0000707fU 
                                                     & vlSelfRef.top__DOT__inst)) 
                                                   & VL_GTES_III(32, vlSelfRef.top__DOT__rdata1, vlSelfRef.top__DOT__rdata2))) 
                                        | ((::IData)(
                                                     ((0x00007063U 
                                                       == 
                                                       (0x0000707fU 
                                                        & vlSelfRef.top__DOT__inst)) 
                                                      & (vlSelfRef.top__DOT__rdata1 
                                                         >= vlSelfRef.top__DOT__rdata2))) 
                                           | ((::IData)(vlSelfRef.__Vdfg_Regularize_107) 
                                              & (0x00006063U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst))))))))));
        bufp->chgIData(oldp+36,(((::IData)(vlSelfRef.__Vdfg_Regularize_109)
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
        bufp->chgBit(oldp+37,(((0x13U == (0x0000007fU 
                                          & vlSelfRef.top__DOT__inst)) 
                               | ((0x33U == (0x0000007fU 
                                             & vlSelfRef.top__DOT__inst)) 
                                  | ((0x37U == (0x0000007fU 
                                                & vlSelfRef.top__DOT__inst)) 
                                     | ((3U == (0x0000007fU 
                                                & vlSelfRef.top__DOT__inst)) 
                                        | (::IData)(vlSelfRef.__Vdfg_Regularize_109)))))));
        bufp->chgIData(oldp+38,(vlSelfRef.top__DOT__rf[31]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.top__DOT__rf[30]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.top__DOT__rf[29]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.top__DOT__rf[28]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.top__DOT__rf[27]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.top__DOT__rf[26]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.top__DOT__rf[25]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.top__DOT__rf[24]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.top__DOT__rf[23]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.top__DOT__rf[22]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.top__DOT__rf[21]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.top__DOT__rf[20]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.top__DOT__rf[19]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.top__DOT__rf[18]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.top__DOT__rf[17]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.top__DOT__rf[16]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.top__DOT__rf[15]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.top__DOT__rf[14]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.top__DOT__rf[13]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.top__DOT__rf[12]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.top__DOT__rf[11]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.top__DOT__rf[10]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.top__DOT__rf[9]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.top__DOT__rf[8]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.top__DOT__rf[7]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.top__DOT__rf[6]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.top__DOT__rf[5]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.top__DOT__rf[4]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.top__DOT__rf[3]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.top__DOT__rf[2]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.top__DOT__rf[1]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.top__DOT__rf[0]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.top__DOT__i),32);
        bufp->chgIData(oldp+71,(vlSelfRef.top__DOT__rdata1),32);
        bufp->chgIData(oldp+72,(vlSelfRef.top__DOT__rdata2),32);
        bufp->chgIData(oldp+73,(vlSelfRef.top__DOT__alu_out),32);
        bufp->chgIData(oldp+74,((((- (::IData)((vlSelfRef.top__DOT__inst 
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
        bufp->chgBit(oldp+75,((3U == (0x0000007fU & vlSelfRef.top__DOT__inst))));
        bufp->chgIData(oldp+76,(vlSelfRef.top__DOT__mem_rdata),32);
        bufp->chgIData(oldp+77,(((0U == (3U & vlSelfRef.top__DOT__alu_out))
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
    }
    bufp->chgBit(oldp+78,(vlSelfRef.__VprimaryPorts.clk));
    bufp->chgBit(oldp+79,(vlSelfRef.__VprimaryPorts.rst));
    bufp->chgIData(oldp+80,(vlSelfRef.__VprimaryPorts.debug_r1),32);
    bufp->chgIData(oldp+81,(vlSelfRef.__VprimaryPorts.debug_r2),32);
    bufp->chgIData(oldp+82,(vlSelfRef.__VprimaryPorts.debug_r3),32);
    bufp->chgIData(oldp+83,(vlSelfRef.__VprimaryPorts.debug_r4),32);
    bufp->chgIData(oldp+84,(vlSelfRef.__VprimaryPorts.debug_r8),32);
    bufp->chgIData(oldp+85,(vlSelfRef.__VprimaryPorts.debug_r10),32);
    bufp->chgIData(oldp+86,(vlSelfRef.__VprimaryPorts.debug_r11),32);
    bufp->chgWData(oldp+87,(vlSelfRef.__VprimaryPorts.debug_regs),1024);
    bufp->chgSData(oldp+119,(vlSelfRef.__VprimaryPorts.led),16);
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
