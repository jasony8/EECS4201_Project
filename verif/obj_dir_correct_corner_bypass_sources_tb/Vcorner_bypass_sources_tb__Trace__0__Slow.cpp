// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorner_bypass_sources_tb__Syms.h"


VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP____024unit__0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP__0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP__0\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "corner_bypass_sources_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"dx_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"dx_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"xm_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mw_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"xm_regwren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"mw_regwren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rs1_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"rs2_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"dx_rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"dx_rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"xm_rd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"xm_regwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mw_rd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"mw_regwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rs1_sel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"rs2_sel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"xm_open",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"mw_open",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP____024unit__0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+10,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_init_top(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_init_top\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcorner_bypass_sources_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorner_bypass_sources_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vcorner_bypass_sources_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_register(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_register\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vcorner_bypass_sources_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vcorner_bypass_sources_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vcorner_bypass_sources_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vcorner_bypass_sources_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_const_0_sub_0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_const_0\n"); );
    // Body
    Vcorner_bypass_sources_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_bypass_sources_tb___024root*>(voidSelf);
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorner_bypass_sources_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_const_0_sub_0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_const_0_sub_0\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+10,(0U),32);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_full_0_sub_0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_full_0\n"); );
    // Body
    Vcorner_bypass_sources_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_bypass_sources_tb___024root*>(voidSelf);
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vcorner_bypass_sources_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root__trace_full_0_sub_0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_full_0_sub_0\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+0,(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1),5);
    bufp->fullCData(oldp+1,(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2),5);
    bufp->fullCData(oldp+2,(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd),5);
    bufp->fullCData(oldp+3,(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd),5);
    bufp->fullBit(oldp+4,(vlSelfRef.corner_bypass_sources_tb__DOT__xm_regwren));
    bufp->fullBit(oldp+5,(vlSelfRef.corner_bypass_sources_tb__DOT__mw_regwren));
    bufp->fullCData(oldp+6,(((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                               == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                              & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                              ? 1U : (2U & (- (IData)(
                                                      (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                                                        == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                       & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))))),2);
    bufp->fullCData(oldp+7,(((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                               == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                              & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                              ? 1U : (2U & (- (IData)(
                                                      (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                                                        == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                       & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))))),2);
    bufp->fullBit(oldp+8,(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open));
    bufp->fullBit(oldp+9,(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open));
}
