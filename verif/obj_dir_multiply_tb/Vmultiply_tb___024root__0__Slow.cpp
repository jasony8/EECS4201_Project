// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmultiply_tb.h for the primary calling header

#include "Vmultiply_tb__pch.h"

void Vmultiply_tb___024root___timing_ready(Vmultiply_tb___024root* vlSelf);

VL_ATTR_COLD void Vmultiply_tb___024root___eval_static(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_static\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.multiply_tb__DOT__monitor_on = 0U;
        vlSelfRef.multiply_tb__DOT__counting = 0U;
        vlSelfRef.multiply_tb__DOT__cyc = 0U;
        vlSelfRef.multiply_tb__DOT__clk_num = 0U;
        vlSelfRef.multiply_tb__DOT__error = 0U;
        vlSelfRef.multiply_tb__DOT__test_num = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0 
        = vlSelfRef.multiply_tb__DOT__clk;
    Vmultiply_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vmultiply_tb___024root___eval_final(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_final\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmultiply_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmultiply_tb___024root___eval_phase__stl(Vmultiply_tb___024root* vlSelf);

VL_ATTR_COLD void Vmultiply_tb___024root___eval_settle(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_settle\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vmultiply_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 7, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vmultiply_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vmultiply_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmultiply_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmultiply_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmultiply_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD bool Vmultiply_tb___024root___eval_phase__stl(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_phase__stl\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__stl
        vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VstlTriggered[0U]) 
                                         | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmultiply_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vmultiply_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _stl_sequent__TOP__0
                    vlSelfRef.multiply_tb__DOT__dut__DOT__full_product 
                        = VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q), 
                                      VL_EXTENDS_QQ(64,33, vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q));
                }
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vmultiply_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmultiply_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmultiply_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(negedge multiply_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge multiply_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmultiply_tb___024root___ctor_var_reset(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___ctor_var_reset\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->multiply_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5544553595455736736ull);
    vlSelf->multiply_tb__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16836345864286166662ull);
    vlSelf->multiply_tb__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15635384733439947307ull);
    vlSelf->multiply_tb__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12574200706571212921ull);
    vlSelf->multiply_tb__DOT__mul_op_i = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16591374642470028658ull);
    vlSelf->multiply_tb__DOT__start_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11280783899352515171ull);
    vlSelf->multiply_tb__DOT__busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12376086740892700976ull);
    vlSelf->multiply_tb__DOT__done_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6342756013992089751ull);
    vlSelf->multiply_tb__DOT__dut__DOT__full_product = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 15768868210470528834ull);
    vlSelf->multiply_tb__DOT__dut__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10029267693724817377ull);
    vlSelf->multiply_tb__DOT__dut__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 13528250317100368547ull);
    vlSelf->multiply_tb__DOT__dut__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 1824561130130623211ull);
    vlSelf->multiply_tb__DOT__dut__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14510665482430674044ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
