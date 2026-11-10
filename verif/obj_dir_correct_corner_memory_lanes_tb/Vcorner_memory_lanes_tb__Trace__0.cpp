// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorner_memory_lanes_tb__Syms.h"


void Vcorner_memory_lanes_tb___024root__trace_chg_0_sub_0(Vcorner_memory_lanes_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcorner_memory_lanes_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root__trace_chg_0\n"); );
    // Body
    Vcorner_memory_lanes_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_memory_lanes_tb___024root*>(voidSelf);
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vcorner_memory_lanes_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vcorner_memory_lanes_tb___024root__trace_chg_0_sub_0(Vcorner_memory_lanes_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root__trace_chg_0_sub_0\n"); );
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.corner_memory_lanes_tb__DOT__rst));
        bufp->chgBit(oldp+1,(vlSelfRef.corner_memory_lanes_tb__DOT__memren));
        bufp->chgBit(oldp+2,(vlSelfRef.corner_memory_lanes_tb__DOT__memwren));
        bufp->chgIData(oldp+3,(vlSelfRef.corner_memory_lanes_tb__DOT__addr),32);
        bufp->chgIData(oldp+4,(vlSelfRef.corner_memory_lanes_tb__DOT__data),32);
        bufp->chgIData(oldp+5,(vlSelfRef.corner_memory_lanes_tb__DOT__mem_data),32);
        bufp->chgIData(oldp+6,((0xfffffffcU & (vlSelfRef.corner_memory_lanes_tb__DOT__addr 
                                               - (IData)(0x01000000U)))),32);
        bufp->chgCData(oldp+7,(vlSelfRef.corner_memory_lanes_tb__DOT__funct3),3);
        bufp->chgIData(oldp+8,((vlSelfRef.corner_memory_lanes_tb__DOT__addr 
                                - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+9,((3U & vlSelfRef.corner_memory_lanes_tb__DOT__addr)),2);
    }
    bufp->chgIData(oldp+10,(vlSelfRef.corner_memory_lanes_tb__DOT__wdata),32);
    bufp->chgIData(oldp+11,(vlSelfRef.corner_memory_lanes_tb__DOT__rdata),32);
    bufp->chgCData(oldp+12,(vlSelfRef.corner_memory_lanes_tb__DOT__byteen),4);
    bufp->chgIData(oldp+13,(vlSelfRef.corner_memory_lanes_tb__DOT__dut__DOT__shifted_data),32);
}

void Vcorner_memory_lanes_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root__trace_cleanup\n"); );
    // Body
    Vcorner_memory_lanes_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_memory_lanes_tb___024root*>(voidSelf);
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
