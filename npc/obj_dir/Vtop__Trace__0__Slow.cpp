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
    VL_TRACE_DECL_BIT(tracep,c+78,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"debug_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"debug_inst",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"debug_r1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"debug_r2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"debug_r3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"debug_r4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"debug_r8",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"debug_r10",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"debug_r11",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_WIDE(tracep,c+87,0,"debug_regs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1023,0);
    VL_TRACE_DECL_BUS(tracep,c+119,0,"led",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "top", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+78,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"debug_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"debug_inst",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"debug_r1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+81,0,"debug_r2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+82,0,"debug_r3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"debug_r4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"debug_r8",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"debug_r10",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"debug_r11",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_WIDE(tracep,c+87,0,"debug_regs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1023,0);
    VL_TRACE_DECL_BUS(tracep,c+119,0,"led",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"imm_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"is_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"is_sll",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"is_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+17,0,"is_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"is_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"is_srl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+20,0,"is_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+21,0,"is_or",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+22,0,"is_and",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"is_addi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"is_slti",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+25,0,"is_sltiu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+26,0,"is_xori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+27,0,"is_ori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+28,0,"is_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"is_beq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+30,0,"is_bne",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"is_blt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"is_bge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+33,0,"is_bltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+34,0,"is_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+35,0,"branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+36,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+37,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "rf", VerilatedTracePrefixType::ARRAY_UNPACKED, 31, 0);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+38+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (31 - i), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"rdata1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"rdata2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+73,0,"alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+74,0,"imm_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"is_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+76,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"lbu_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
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
    bufp->fullCData(oldp+7,((vlSelfRef.top__DOT__inst 
                             >> 0x00000019U)),7);
    bufp->fullIData(oldp+8,(vlSelfRef.top__DOT__imm_i),32);
    bufp->fullIData(oldp+9,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                            >> 0x0000001fU))) 
                              << 0x0000000cU) | ((0x00000fe0U 
                                                  & (vlSelfRef.top__DOT__inst 
                                                     >> 0x00000014U)) 
                                                 | (0x0000001fU 
                                                    & (vlSelfRef.top__DOT__inst 
                                                       >> 7U))))),32);
    bufp->fullIData(oldp+10,((0xfffff000U & vlSelfRef.top__DOT__inst)),32);
    bufp->fullIData(oldp+11,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                             >> 0x0000001fU))) 
                               << 0x00000014U) | ((
                                                   ((0x000001feU 
                                                     & (vlSelfRef.top__DOT__inst 
                                                        >> 0x0000000bU)) 
                                                    | (1U 
                                                       & (vlSelfRef.top__DOT__inst 
                                                          >> 0x00000014U))) 
                                                   << 0x0000000bU) 
                                                  | (0x000007feU 
                                                     & (vlSelfRef.top__DOT__inst 
                                                        >> 0x00000014U))))),32);
    bufp->fullIData(oldp+12,((((- (::IData)((vlSelfRef.top__DOT__inst 
                                             >> 0x0000001fU))) 
                               << 0x0000000cU) | ((0x00000800U 
                                                   & (vlSelfRef.top__DOT__inst 
                                                      << 4U)) 
                                                  | ((0x000007e0U 
                                                      & (vlSelfRef.top__DOT__inst 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001eU 
                                                        & (vlSelfRef.top__DOT__inst 
                                                           >> 7U)))))),32);
    bufp->fullBit(oldp+13,(((0U == (vlSelfRef.top__DOT__inst 
                                    >> 0x00000019U)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_104))));
    bufp->fullBit(oldp+14,(((0x20U == (vlSelfRef.top__DOT__inst 
                                       >> 0x00000019U)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_104))));
    bufp->fullBit(oldp+15,((::IData)((0x00001033U == 
                                      (0xfe00707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+16,((::IData)((0x00002033U == 
                                      (0xfe00707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+17,((::IData)((0x00003033U == 
                                      (0xfe00707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+18,((::IData)((0x00004033U == 
                                      (0xfe00707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+19,(((0U == (vlSelfRef.top__DOT__inst 
                                    >> 0x00000019U)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_105))));
    bufp->fullBit(oldp+20,(((0x20U == (vlSelfRef.top__DOT__inst 
                                       >> 0x00000019U)) 
                            & (::IData)(vlSelfRef.__Vdfg_Regularize_105))));
    bufp->fullBit(oldp+21,((::IData)((0x00006033U == 
                                      (0xfe00707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+22,((::IData)((0x00007033U == 
                                      (0xfe00707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+23,((::IData)((0x00000013U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+24,((::IData)((0x00002013U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+25,((::IData)((0x00003013U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+26,((::IData)((0x00004013U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+27,((::IData)((0x00006013U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+28,((::IData)((0x00007013U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+29,((::IData)((0x00000063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+30,((::IData)((0x00001063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+31,((::IData)((0x00004063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+32,((::IData)((0x00005063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+33,((::IData)((0x00006063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+34,((::IData)((0x00007063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst)))));
    bufp->fullBit(oldp+35,(((::IData)(((0x00000063U 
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
                                   & (0x00004063U == 
                                      (0x0000707fU 
                                       & vlSelfRef.top__DOT__inst))) 
                                  | ((::IData)(((0x00005063U 
                                                 == 
                                                 (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst)) 
                                                & VL_GTES_III(32, vlSelfRef.top__DOT__rdata1, vlSelfRef.top__DOT__rdata2))) 
                                     | ((::IData)((
                                                   (0x00007063U 
                                                    == 
                                                    (0x0000707fU 
                                                     & vlSelfRef.top__DOT__inst)) 
                                                   & (vlSelfRef.top__DOT__rdata1 
                                                      >= vlSelfRef.top__DOT__rdata2))) 
                                        | ((::IData)(vlSelfRef.__Vdfg_Regularize_107) 
                                           & (0x00006063U 
                                              == (0x0000707fU 
                                                  & vlSelfRef.top__DOT__inst))))))))));
    bufp->fullIData(oldp+36,(((::IData)(vlSelfRef.__Vdfg_Regularize_109)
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
    bufp->fullBit(oldp+37,(((0x13U == (0x0000007fU 
                                       & vlSelfRef.top__DOT__inst)) 
                            | ((0x33U == (0x0000007fU 
                                          & vlSelfRef.top__DOT__inst)) 
                               | ((0x37U == (0x0000007fU 
                                             & vlSelfRef.top__DOT__inst)) 
                                  | ((3U == (0x0000007fU 
                                             & vlSelfRef.top__DOT__inst)) 
                                     | (::IData)(vlSelfRef.__Vdfg_Regularize_109)))))));
    bufp->fullIData(oldp+38,(vlSelfRef.top__DOT__rf[31]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.top__DOT__rf[30]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.top__DOT__rf[29]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.top__DOT__rf[28]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.top__DOT__rf[27]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.top__DOT__rf[26]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.top__DOT__rf[25]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.top__DOT__rf[24]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.top__DOT__rf[23]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.top__DOT__rf[22]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.top__DOT__rf[21]),32);
    bufp->fullIData(oldp+49,(vlSelfRef.top__DOT__rf[20]),32);
    bufp->fullIData(oldp+50,(vlSelfRef.top__DOT__rf[19]),32);
    bufp->fullIData(oldp+51,(vlSelfRef.top__DOT__rf[18]),32);
    bufp->fullIData(oldp+52,(vlSelfRef.top__DOT__rf[17]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.top__DOT__rf[16]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.top__DOT__rf[15]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.top__DOT__rf[14]),32);
    bufp->fullIData(oldp+56,(vlSelfRef.top__DOT__rf[13]),32);
    bufp->fullIData(oldp+57,(vlSelfRef.top__DOT__rf[12]),32);
    bufp->fullIData(oldp+58,(vlSelfRef.top__DOT__rf[11]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.top__DOT__rf[10]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.top__DOT__rf[9]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.top__DOT__rf[8]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.top__DOT__rf[7]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.top__DOT__rf[6]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.top__DOT__rf[5]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.top__DOT__rf[4]),32);
    bufp->fullIData(oldp+66,(vlSelfRef.top__DOT__rf[3]),32);
    bufp->fullIData(oldp+67,(vlSelfRef.top__DOT__rf[2]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.top__DOT__rf[1]),32);
    bufp->fullIData(oldp+69,(vlSelfRef.top__DOT__rf[0]),32);
    bufp->fullIData(oldp+70,(vlSelfRef.top__DOT__i),32);
    bufp->fullIData(oldp+71,(vlSelfRef.top__DOT__rdata1),32);
    bufp->fullIData(oldp+72,(vlSelfRef.top__DOT__rdata2),32);
    bufp->fullIData(oldp+73,(vlSelfRef.top__DOT__alu_out),32);
    bufp->fullIData(oldp+74,((((- (::IData)((vlSelfRef.top__DOT__inst 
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
    bufp->fullBit(oldp+75,((3U == (0x0000007fU & vlSelfRef.top__DOT__inst))));
    bufp->fullIData(oldp+76,(vlSelfRef.top__DOT__mem_rdata),32);
    bufp->fullIData(oldp+77,(((0U == (3U & vlSelfRef.top__DOT__alu_out))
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
    bufp->fullBit(oldp+78,(vlSelfRef.__VprimaryPorts.clk));
    bufp->fullBit(oldp+79,(vlSelfRef.__VprimaryPorts.rst));
    bufp->fullIData(oldp+80,(vlSelfRef.__VprimaryPorts.debug_r1),32);
    bufp->fullIData(oldp+81,(vlSelfRef.__VprimaryPorts.debug_r2),32);
    bufp->fullIData(oldp+82,(vlSelfRef.__VprimaryPorts.debug_r3),32);
    bufp->fullIData(oldp+83,(vlSelfRef.__VprimaryPorts.debug_r4),32);
    bufp->fullIData(oldp+84,(vlSelfRef.__VprimaryPorts.debug_r8),32);
    bufp->fullIData(oldp+85,(vlSelfRef.__VprimaryPorts.debug_r10),32);
    bufp->fullIData(oldp+86,(vlSelfRef.__VprimaryPorts.debug_r11),32);
    bufp->fullWData(oldp+87,(vlSelfRef.__VprimaryPorts.debug_regs),1024);
    bufp->fullSData(oldp+119,(vlSelfRef.__VprimaryPorts.led),16);
}
