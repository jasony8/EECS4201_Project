// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorner_bypass_sources_tb__Syms.h"


void Vcorner_bypass_sources_tb___024root__trace_chg_0_sub_0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcorner_bypass_sources_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_chg_0\n"); );
    // Body
    Vcorner_bypass_sources_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_bypass_sources_tb___024root*>(voidSelf);
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vcorner_bypass_sources_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vcorner_bypass_sources_tb___024root__trace_chg_0_sub_0(Vcorner_bypass_sources_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_chg_0_sub_0\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgCData(oldp+0,(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1),5);
        bufp->chgCData(oldp+1,(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2),5);
        bufp->chgCData(oldp+2,(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd),5);
        bufp->chgCData(oldp+3,(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd),5);
        bufp->chgBit(oldp+4,(vlSelfRef.corner_bypass_sources_tb__DOT__xm_regwren));
        bufp->chgBit(oldp+5,(vlSelfRef.corner_bypass_sources_tb__DOT__mw_regwren));
    }
    bufp->chgCData(oldp+6,(((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                              == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                             & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                             ? 1U : (2U & (- (IData)(
                                                     (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                                                       == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                      & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))))),2);
    bufp->chgCData(oldp+7,(((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                              == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                             & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                             ? 1U : (2U & (- (IData)(
                                                     (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                                                       == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                      & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))))),2);
    bufp->chgBit(oldp+8,(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open));
    bufp->chgBit(oldp+9,(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open));
}

void Vcorner_bypass_sources_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root__trace_cleanup\n"); );
    // Body
    Vcorner_bypass_sources_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_bypass_sources_tb___024root*>(voidSelf);
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
