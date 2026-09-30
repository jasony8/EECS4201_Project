// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vlh2_tb__Syms.h"


void Vlh2_tb___024root__trace_chg_0_sub_0(Vlh2_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vlh2_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_chg_0\n"); );
    // Body
    Vlh2_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlh2_tb___024root*>(voidSelf);
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vlh2_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vlh2_tb___024root__trace_chg_0_sub_0(Vlh2_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_chg_0_sub_0\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.lh2_tb__DOT__insn),32);
        bufp->chgIData(oldp+1,(vlSelfRef.lh2_tb__DOT__pc),32);
        bufp->chgCData(oldp+2,((0x0000001fU & ((vlSelfRef.lh2_tb__DOT__insn 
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
        bufp->chgCData(oldp+3,((0x0000001fU & ((vlSelfRef.lh2_tb__DOT__insn 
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
        bufp->chgCData(oldp+4,((0x0000007fU & vlSelfRef.lh2_tb__DOT__insn)),7);
        bufp->chgCData(oldp+5,((0x0000001fU & ((vlSelfRef.lh2_tb__DOT__insn 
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
        bufp->chgCData(oldp+6,((vlSelfRef.lh2_tb__DOT__insn 
                                >> 0x00000019U)),7);
        bufp->chgCData(oldp+7,((7U & (vlSelfRef.lh2_tb__DOT__insn 
                                      >> 0x0000000cU))),3);
    }
    bufp->chgBit(oldp+8,(vlSelfRef.lh2_tb__DOT__clk));
}

void Vlh2_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root__trace_cleanup\n"); );
    // Body
    Vlh2_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlh2_tb___024root*>(voidSelf);
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
