// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vdiv_tb__Syms.h"


void Vdiv_tb___024root__trace_chg_0_sub_0(Vdiv_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vdiv_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_chg_0\n"); );
    // Body
    Vdiv_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdiv_tb___024root*>(voidSelf);
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vdiv_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vdiv_tb___024root__trace_chg_0_sub_0(Vdiv_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_chg_0_sub_0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.div_tb__DOT__quo_i),32);
        bufp->chgIData(oldp+1,(vlSelfRef.div_tb__DOT__rem_i),32);
        bufp->chgBit(oldp+2,(vlSelfRef.div_tb__DOT__busy_o));
        bufp->chgBit(oldp+3,(vlSelfRef.div_tb__DOT__done_o));
        bufp->chgBit(oldp+4,(vlSelfRef.div_tb__DOT__divzero_o));
        bufp->chgBit(oldp+5,(vlSelfRef.div_tb__DOT__dut__DOT__state));
        bufp->chgIData(oldp+6,(vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg),32);
        bufp->chgIData(oldp+7,(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg),32);
        bufp->chgBit(oldp+8,(vlSelfRef.div_tb__DOT__dut__DOT__quo_neg));
        bufp->chgBit(oldp+9,(vlSelfRef.div_tb__DOT__dut__DOT__rem_neg));
        bufp->chgQData(oldp+10,(vlSelfRef.div_tb__DOT__dut__DOT__part_rem),34);
        bufp->chgIData(oldp+12,(vlSelfRef.div_tb__DOT__dut__DOT__quo_reg),32);
        bufp->chgCData(oldp+13,(vlSelfRef.div_tb__DOT__dut__DOT__iteration_count),4);
        bufp->chgQData(oldp+14,(vlSelfRef.div_tb__DOT__dut__DOT__trial_rem),34);
        bufp->chgQData(oldp+16,((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg))),34);
        bufp->chgQData(oldp+18,((0x00000003ffffffffULL 
                                 & ((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                    << 1U))),34);
        bufp->chgQData(oldp+20,(vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3),34);
        bufp->chgQData(oldp+22,(vlSelfRef.div_tb__DOT__dut__DOT__rem_next),34);
        bufp->chgCData(oldp+24,((vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg 
                                 >> 0x0000001eU)),2);
        bufp->chgCData(oldp+25,(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig),2);
        bufp->chgIData(oldp+26,(vlSelfRef.div_tb__DOT__dut__DOT__quo_next),32);
    }
    bufp->chgBit(oldp+27,(vlSelfRef.div_tb__DOT__clk));
    bufp->chgBit(oldp+28,(vlSelfRef.div_tb__DOT__rst));
    bufp->chgBit(oldp+29,(vlSelfRef.div_tb__DOT__start));
    bufp->chgIData(oldp+30,(vlSelfRef.div_tb__DOT__dividend_i),32);
    bufp->chgIData(oldp+31,(vlSelfRef.div_tb__DOT__divisor_i),32);
    bufp->chgIData(oldp+32,(((vlSelfRef.div_tb__DOT__dividend_i 
                              >> 0x0000001fU) ? ((IData)(1U) 
                                                 + 
                                                 (~ vlSelfRef.div_tb__DOT__dividend_i))
                              : vlSelfRef.div_tb__DOT__dividend_i)),32);
    bufp->chgIData(oldp+33,(((vlSelfRef.div_tb__DOT__divisor_i 
                              >> 0x0000001fU) ? ((IData)(1U) 
                                                 + 
                                                 (~ vlSelfRef.div_tb__DOT__divisor_i))
                              : vlSelfRef.div_tb__DOT__divisor_i)),32);
}

void Vdiv_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_cleanup\n"); );
    // Body
    Vdiv_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdiv_tb___024root*>(voidSelf);
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
