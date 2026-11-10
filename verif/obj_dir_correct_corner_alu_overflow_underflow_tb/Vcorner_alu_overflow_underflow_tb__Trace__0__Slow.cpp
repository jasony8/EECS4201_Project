// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorner_alu_overflow_underflow_tb__Syms.h"


VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP____024unit__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP__0\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "corner_alu_overflow_underflow_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"alusel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"brtaken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"funct7_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"alusel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"res_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"brtaken_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"breq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"brlt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "bc", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"breq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"brlt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP____024unit__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+13,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_init_top(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_init_top\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcorner_alu_overflow_underflow_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorner_alu_overflow_underflow_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorner_alu_overflow_underflow_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_register(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_register\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vcorner_alu_overflow_underflow_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vcorner_alu_overflow_underflow_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vcorner_alu_overflow_underflow_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vcorner_alu_overflow_underflow_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_const_0_sub_0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_const_0\n"); );
    // Body
    Vcorner_alu_overflow_underflow_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_alu_overflow_underflow_tb___024root*>(voidSelf);
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorner_alu_overflow_underflow_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_const_0_sub_0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_const_0_sub_0\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+11,(0x00000020U),32);
    bufp->fullIData(oldp+12,(0U),32);
    bufp->fullIData(oldp+13,(0U),32);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_full_0_sub_0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_full_0\n"); );
    // Body
    Vcorner_alu_overflow_underflow_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_alu_overflow_underflow_tb___024root*>(voidSelf);
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorner_alu_overflow_underflow_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root__trace_full_0_sub_0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root__trace_full_0_sub_0\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1),32);
    bufp->fullIData(oldp+1,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2),32);
    bufp->fullCData(oldp+2,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel),4);
    bufp->fullCData(oldp+3,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3),3);
    bufp->fullCData(oldp+4,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct7),7);
    bufp->fullCData(oldp+5,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode),7);
    bufp->fullIData(oldp+6,(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__imm),32);
    bufp->fullIData(oldp+7,(((0x63U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode))
                              ? vlSelfRef.corner_alu_overflow_underflow_tb__DOT__imm
                              : ((8U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                  ? ((- (IData)((1U 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel) 
                                                     >> 1U))))) 
                                     & (((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                          ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                                          : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))) 
                                        & (- (IData)(
                                                     (1U 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel) 
                                                          >> 2U)))))))
                                  : ((4U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                      ? ((2U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                          ? ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                              ? VL_SHIFTRS_III(32,32,5, vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1, 
                                                               (0x0000001fU 
                                                                & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))
                                              : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 >> 
                                                 (0x0000001fU 
                                                  & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)))
                                          : ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                              ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 << 
                                                 (0x0000001fU 
                                                  & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))
                                              : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 ^ vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)))
                                      : ((2U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                          ? ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                              ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 | vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                                              : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))
                                          : ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                                              ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 - vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                                              : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                 + vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))))))),32);
    bufp->fullBit(oldp+8,(((0x63U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode)) 
                           & ((4U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3))
                               ? ((2U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3))
                                   ? ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3))
                                       ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                          >= vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                                   : ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3))
                                       ? VL_GTES_III(32, vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1, vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)))
                               : ((~ ((IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3) 
                                      >> 1U)) & ((1U 
                                                  & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3))
                                                  ? 
                                                 (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                  != vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)))))));
    bufp->fullBit(oldp+9,(((0x63U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode)) 
                           & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))));
    bufp->fullBit(oldp+10,(((0x63U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode)) 
                            & (((6U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3)) 
                                | (7U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3)))
                                ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)
                                : (((vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                     >> 0x0000001fU) 
                                    > (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2 
                                       >> 0x0000001fU)) 
                                   | (((vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                        >> 0x0000001fU) 
                                       >= (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2 
                                           >> 0x0000001fU)) 
                                      & ((0x7fffffffU 
                                          & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1) 
                                         < (0x7fffffffU 
                                            & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))))))));
}
