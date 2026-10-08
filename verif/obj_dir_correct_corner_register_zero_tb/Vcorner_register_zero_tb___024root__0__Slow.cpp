// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_register_zero_tb.h for the primary calling header

#include "Vcorner_register_zero_tb__pch.h"

void Vcorner_register_zero_tb___024root___timing_ready(Vcorner_register_zero_tb___024root* vlSelf);

VL_ATTR_COLD void Vcorner_register_zero_tb___024root___eval_static(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_static\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.corner_register_zero_tb__DOT__clk = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__rst = 1U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0 = 0U;
    Vcorner_register_zero_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vcorner_register_zero_tb___024root___eval_final(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_final\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcorner_register_zero_tb___024root___eval_settle(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_settle\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vcorner_register_zero_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_register_zero_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_register_zero_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge corner_register_zero_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorner_register_zero_tb___024root___ctor_var_reset(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___ctor_var_reset\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->corner_register_zero_tb__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17167233201816944778ull);
    vlSelf->corner_register_zero_tb__DOT__rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5586384383010348920ull);
    vlSelf->corner_register_zero_tb__DOT__rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8879120427195334614ull);
    vlSelf->corner_register_zero_tb__DOT__datawb = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7179547585747619451ull);
    vlSelf->corner_register_zero_tb__DOT__regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8094554275385763193ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->corner_register_zero_tb__DOT__dut__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10916362552839771975ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
