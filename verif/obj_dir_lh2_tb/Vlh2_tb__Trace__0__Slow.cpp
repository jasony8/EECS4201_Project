// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vlh2_tb__Syms.h"


VL_ATTR_COLD void Vlh2_tb___024root__trace_init_sub__TOP____024unit__0(Vlh2_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vlh2_tb___024root__trace_init_sub__TOP__0(Vlh2_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_init_sub__TOP__0\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vlh2_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "lh2_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"opcode_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"rs1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"rs2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"funct7_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"funct3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"shamt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_init_sub__TOP____024unit__0(Vlh2_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+13,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_init_top(Vlh2_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_init_top\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vlh2_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vlh2_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vlh2_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vlh2_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vlh2_tb___024root__trace_register(Vlh2_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_register\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vlh2_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vlh2_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vlh2_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vlh2_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_const_0_sub_0(Vlh2_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vlh2_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_const_0\n"); );
    // Body
    Vlh2_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlh2_tb___024root*>(voidSelf);
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vlh2_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_const_0_sub_0(Vlh2_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_const_0_sub_0\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+9,(0U));
    bufp->fullIData(oldp+10,(0x00000020U),32);
    bufp->fullCData(oldp+11,(vlSelfRef.lh2_tb__DOT__dut__DOT__shamt_o),5);
    bufp->fullIData(oldp+12,(vlSelfRef.lh2_tb__DOT__dut__DOT__imm_o),32);
    bufp->fullIData(oldp+13,(0U),32);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_full_0_sub_0(Vlh2_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vlh2_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_full_0\n"); );
    // Body
    Vlh2_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlh2_tb___024root*>(voidSelf);
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vlh2_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vlh2_tb___024root__trace_full_0_sub_0(Vlh2_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_full_0_sub_0\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.lh2_tb__DOT__insn),32);
    bufp->fullIData(oldp+1,(vlSelfRef.lh2_tb__DOT__pc),32);
    bufp->fullCData(oldp+2,((0x0000001fU & ((vlSelfRef.lh2_tb__DOT__insn 
                                             >> 0x0000000fU) 
                                            & (- (IData)(
                                                         ((0x6fU 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.lh2_tb__DOT__insn)) 
                                                          & ((0x37U 
                                                              != 
                                                              (0x0000007fU 
                                                               & vlSelfRef.lh2_tb__DOT__insn)) 
                                                             & (0x17U 
                                                                != 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.lh2_tb__DOT__insn))))))))),5);
    bufp->fullCData(oldp+3,((0x0000001fU & ((vlSelfRef.lh2_tb__DOT__insn 
                                             >> 0x00000014U) 
                                            & (- (IData)(
                                                         ((0x23U 
                                                           == 
                                                           (0x0000007fU 
                                                            & vlSelfRef.lh2_tb__DOT__insn)) 
                                                          | ((0x63U 
                                                              == 
                                                              (0x0000007fU 
                                                               & vlSelfRef.lh2_tb__DOT__insn)) 
                                                             | (0x33U 
                                                                == 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.lh2_tb__DOT__insn))))))))),5);
    bufp->fullCData(oldp+4,((0x0000007fU & vlSelfRef.lh2_tb__DOT__insn)),7);
    bufp->fullCData(oldp+5,((0x0000001fU & ((vlSelfRef.lh2_tb__DOT__insn 
                                             >> 7U) 
                                            & (- (IData)(
                                                         ((0x23U 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.lh2_tb__DOT__insn)) 
                                                          & (0x63U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.lh2_tb__DOT__insn)))))))),5);
    bufp->fullCData(oldp+6,((vlSelfRef.lh2_tb__DOT__insn 
                             >> 0x00000019U)),7);
    bufp->fullCData(oldp+7,((7U & (vlSelfRef.lh2_tb__DOT__insn 
                                   >> 0x0000000cU))),3);
    bufp->fullBit(oldp+8,(vlSelfRef.lh2_tb__DOT__clk));
}
