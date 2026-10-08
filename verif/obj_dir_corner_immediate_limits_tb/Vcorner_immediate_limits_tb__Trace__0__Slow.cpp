// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorner_immediate_limits_tb__Syms.h"


VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP____024unit__0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP__0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP__0\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "corner_immediate_limits_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP____024unit__0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+4,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_init_top(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_init_top\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcorner_immediate_limits_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorner_immediate_limits_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorner_immediate_limits_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_register(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_register\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vcorner_immediate_limits_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vcorner_immediate_limits_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vcorner_immediate_limits_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vcorner_immediate_limits_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_const_0_sub_0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_const_0\n"); );
    // Body
    Vcorner_immediate_limits_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_immediate_limits_tb___024root*>(voidSelf);
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorner_immediate_limits_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_const_0_sub_0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_const_0_sub_0\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+3,(0x00000020U),32);
    bufp->fullIData(oldp+4,(0U),32);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_full_0_sub_0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_full_0\n"); );
    // Body
    Vcorner_immediate_limits_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_immediate_limits_tb___024root*>(voidSelf);
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorner_immediate_limits_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root__trace_full_0_sub_0(Vcorner_immediate_limits_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root__trace_full_0_sub_0\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+0,(vlSelfRef.corner_immediate_limits_tb__DOT__opcode),7);
    bufp->fullIData(oldp+1,(vlSelfRef.corner_immediate_limits_tb__DOT__insn),32);
    bufp->fullIData(oldp+2,(vlSelfRef.corner_immediate_limits_tb__DOT__imm),32);
}
