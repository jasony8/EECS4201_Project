// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vmultiply_tb__Syms.h"


void Vmultiply_tb___024root__trace_chg_0_sub_0(Vmultiply_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vmultiply_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_chg_0\n"); );
    // Body
    Vmultiply_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmultiply_tb___024root*>(voidSelf);
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vmultiply_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vmultiply_tb___024root__trace_chg_0_sub_0(Vmultiply_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_chg_0_sub_0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.multiply_tb__DOT__rst));
        bufp->chgIData(oldp+1,(vlSelfRef.multiply_tb__DOT__rs1_i),32);
        bufp->chgIData(oldp+2,(vlSelfRef.multiply_tb__DOT__rs2_i),32);
        bufp->chgCData(oldp+3,(vlSelfRef.multiply_tb__DOT__mul_op_i),3);
        bufp->chgBit(oldp+4,(vlSelfRef.multiply_tb__DOT__start_i));
        bufp->chgBit(oldp+5,((1U & (0x002fU >> ((IData)(1U) 
                                                + ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                   << 1U))))));
        bufp->chgBit(oldp+6,((1U & (0x002fU >> ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                << 1U)))));
        bufp->chgQData(oldp+7,((((QData)((IData)(((vlSelfRef.multiply_tb__DOT__rs1_i 
                                                   >> 0x0000001fU) 
                                                  & (0x002fU 
                                                     >> 
                                                     ((IData)(1U) 
                                                      + 
                                                      ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                       << 1U)))))) 
                                 << 0x00000020U) | (QData)((IData)(vlSelfRef.multiply_tb__DOT__rs1_i)))),33);
        bufp->chgQData(oldp+9,((((QData)((IData)(((vlSelfRef.multiply_tb__DOT__rs2_i 
                                                   >> 0x0000001fU) 
                                                  & (0x002fU 
                                                     >> 
                                                     ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                      << 1U))))) 
                                 << 0x00000020U) | (QData)((IData)(vlSelfRef.multiply_tb__DOT__rs2_i)))),33);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+11,((((2U & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                   ? (IData)((vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                              >> 0x00000020U))
                                   : ((1U & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                       ? (IData)((vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                  >> 0x00000020U))
                                       : (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q))) 
                                 & (- (IData)((1U & 
                                               (~ ((IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul) 
                                                   >> 2U))))))),32);
        bufp->chgBit(oldp+12,(vlSelfRef.multiply_tb__DOT__busy_o));
        bufp->chgBit(oldp+13,(vlSelfRef.multiply_tb__DOT__done_o));
        bufp->chgQData(oldp+14,(vlSelfRef.multiply_tb__DOT__dut__DOT__full_product),64);
        bufp->chgQData(oldp+16,(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q),64);
        bufp->chgQData(oldp+18,(vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q),33);
        bufp->chgQData(oldp+20,(vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q),33);
        bufp->chgCData(oldp+22,(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul),3);
    }
    bufp->chgBit(oldp+23,(vlSelfRef.multiply_tb__DOT__clk));
    bufp->chgBit(oldp+24,(vlSelfRef.multiply_tb__DOT__monitor_on));
    bufp->chgBit(oldp+25,(vlSelfRef.multiply_tb__DOT__counting));
    bufp->chgIData(oldp+26,(vlSelfRef.multiply_tb__DOT__cyc),32);
    bufp->chgIData(oldp+27,(vlSelfRef.multiply_tb__DOT__clk_num),32);
    bufp->chgIData(oldp+28,(vlSelfRef.multiply_tb__DOT__error),32);
    bufp->chgIData(oldp+29,(vlSelfRef.multiply_tb__DOT__test_num),32);
}

void Vmultiply_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_cleanup\n"); );
    // Body
    Vmultiply_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmultiply_tb___024root*>(voidSelf);
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
