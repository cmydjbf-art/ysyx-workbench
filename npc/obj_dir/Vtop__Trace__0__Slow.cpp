// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_fst_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedFst* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$rootio", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+52,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+53,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"debug_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"debug_inst",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+54,0,"debug_r1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"debug_r2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"debug_r3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"debug_r10",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"debug_r11",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"led",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "top", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+52,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+53,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"debug_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"debug_inst",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+54,0,"debug_r1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"debug_r2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"debug_r3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"debug_r10",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"debug_r11",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"led",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "rf", VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 0);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+10+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+42,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+43,0,"rdata1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"rdata2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+45,0,"alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+46,0,"imm_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+47,0,"is_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+48,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+49,0,"lbu_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+50,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+51,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedFst* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedFst::Buffer* bufp);
VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedFst* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtop___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtop___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtop___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.top__DOT__pc),32);
    bufp->fullIData(oldp+1,(vlSelfRef.top__DOT__inst),32);
    bufp->fullCData(oldp+2,((0x0000007fU & vlSelfRef.top__DOT__inst)),7);
    bufp->fullCData(oldp+3,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                            >> 7U))),5);
    bufp->fullCData(oldp+4,((7U & (vlSelfRef.top__DOT__inst 
                                   >> 0x0000000cU))),3);
    bufp->fullCData(oldp+5,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                            >> 0x0000000fU))),5);
    bufp->fullCData(oldp+6,((0x0000001fU & (vlSelfRef.top__DOT__inst 
                                            >> 0x00000014U))),5);
    bufp->fullIData(oldp+7,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                            >> 0x0000001fU))) 
                              << 0x0000000cU) | (vlSelfRef.top__DOT__inst 
                                                 >> 0x00000014U))),32);
    bufp->fullIData(oldp+8,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                            >> 0x0000001fU))) 
                              << 0x0000000cU) | ((0x00000fe0U 
                                                  & (vlSelfRef.top__DOT__inst 
                                                     >> 0x00000014U)) 
                                                 | (0x0000001fU 
                                                    & (vlSelfRef.top__DOT__inst 
                                                       >> 7U))))),32);
    bufp->fullIData(oldp+9,((0xfffff000U & vlSelfRef.top__DOT__inst)),32);
    bufp->fullIData(oldp+10,(vlSelfRef.top__DOT__rf[31]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.top__DOT__rf[30]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.top__DOT__rf[29]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.top__DOT__rf[28]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.top__DOT__rf[27]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.top__DOT__rf[26]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.top__DOT__rf[25]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.top__DOT__rf[24]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.top__DOT__rf[23]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.top__DOT__rf[22]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.top__DOT__rf[21]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.top__DOT__rf[20]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.top__DOT__rf[19]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.top__DOT__rf[18]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.top__DOT__rf[17]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.top__DOT__rf[16]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.top__DOT__rf[15]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.top__DOT__rf[14]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.top__DOT__rf[13]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.top__DOT__rf[12]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.top__DOT__rf[11]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.top__DOT__rf[10]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.top__DOT__rf[9]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.top__DOT__rf[8]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.top__DOT__rf[7]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.top__DOT__rf[6]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.top__DOT__rf[5]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.top__DOT__rf[4]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.top__DOT__rf[3]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.top__DOT__rf[2]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.top__DOT__rf[1]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.top__DOT__rf[0]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.top__DOT__i),32);
    bufp->fullIData(oldp+43,(vlSelfRef.top__DOT__rdata1),32);
    bufp->fullIData(oldp+44,(vlSelfRef.top__DOT__rdata2),32);
    bufp->fullIData(oldp+45,(vlSelfRef.top__DOT__alu_out),32);
    bufp->fullIData(oldp+46,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                             >> 0x0000001fU))) 
                               << 0x0000000cU) | ((0x00000fe0U 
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
                                                         >> 0x00000014U)))))),32);
    bufp->fullBit(oldp+47,((3U == (0x0000007fU & vlSelfRef.top__DOT__inst))));
    bufp->fullIData(oldp+48,(vlSelfRef.top__DOT__mem_rdata),32);
    bufp->fullIData(oldp+49,(((0U == (3U & vlSelfRef.top__DOT__alu_out))
                               ? (0x000000ffU & vlSelfRef.top__DOT__mem_rdata)
                               : ((1U == (3U & vlSelfRef.top__DOT__alu_out))
                                   ? (0x000000ffU & 
                                      (vlSelfRef.top__DOT__mem_rdata 
                                       >> 8U)) : ((2U 
                                                   == 
                                                   (3U 
                                                    & vlSelfRef.top__DOT__alu_out))
                                                   ? 
                                                  (0x000000ffU 
                                                   & (vlSelfRef.top__DOT__mem_rdata 
                                                      >> 0x00000010U))
                                                   : 
                                                  (vlSelfRef.top__DOT__mem_rdata 
                                                   >> 0x00000018U))))),32);
    bufp->fullIData(oldp+50,(((0x67U == (0x0000007fU 
                                         & vlSelfRef.top__DOT__inst))
                               ? ((::IData)(4U) + vlSelfRef.top__DOT__pc)
                               : ((::IData)((0x00002003U 
                                             == (0x0000707fU 
                                                 & vlSelfRef.top__DOT__inst)))
                                   ? vlSelfRef.top__DOT__mem_rdata
                                   : ((::IData)((0x00004003U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst)))
                                       ? ((0U == (3U 
                                                  & vlSelfRef.top__DOT__alu_out))
                                           ? (0x000000ffU 
                                              & vlSelfRef.top__DOT__mem_rdata)
                                           : ((1U == 
                                               (3U 
                                                & vlSelfRef.top__DOT__alu_out))
                                               ? (0x000000ffU 
                                                  & (vlSelfRef.top__DOT__mem_rdata 
                                                     >> 8U))
                                               : ((2U 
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
    bufp->fullBit(oldp+51,(((0x33U == (0x0000007fU 
                                       & vlSelfRef.top__DOT__inst)) 
                            | ((0x37U == (0x0000007fU 
                                          & vlSelfRef.top__DOT__inst)) 
                               | ((3U == (0x0000007fU 
                                          & vlSelfRef.top__DOT__inst)) 
                                  | ((0x67U == (0x0000007fU 
                                                & vlSelfRef.top__DOT__inst)) 
                                     | (0x13U == (0x0000007fU 
                                                  & vlSelfRef.top__DOT__inst))))))));
    bufp->fullBit(oldp+52,(vlSelfRef.__VprimaryPorts.clk));
    bufp->fullBit(oldp+53,(vlSelfRef.__VprimaryPorts.rst));
    bufp->fullIData(oldp+54,(vlSelfRef.__VprimaryPorts.debug_r1),32);
    bufp->fullIData(oldp+55,(vlSelfRef.__VprimaryPorts.debug_r2),32);
    bufp->fullIData(oldp+56,(vlSelfRef.__VprimaryPorts.debug_r3),32);
    bufp->fullIData(oldp+57,(vlSelfRef.__VprimaryPorts.debug_r10),32);
    bufp->fullIData(oldp+58,(vlSelfRef.__VprimaryPorts.debug_r11),32);
    bufp->fullSData(oldp+59,(vlSelfRef.__VprimaryPorts.led),16);
}
