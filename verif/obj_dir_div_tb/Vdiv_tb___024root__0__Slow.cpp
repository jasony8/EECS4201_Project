// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdiv_tb.h for the primary calling header

#include "Vdiv_tb__pch.h"

void Vdiv_tb___024root___timing_ready(Vdiv_tb___024root* vlSelf);

VL_ATTR_COLD void Vdiv_tb___024root___eval_static(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_static\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.div_tb__DOT__clk = 0U;
        vlSelfRef.div_tb__DOT__rst = 1U;
        vlSelfRef.div_tb__DOT__start = 0U;
        vlSelfRef.div_tb__DOT__dividend_i = 0U;
        vlSelfRef.div_tb__DOT__divisor_i = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__rst__0 = 1U;
    Vdiv_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vdiv_tb___024root___eval_final(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_final\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdiv_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vdiv_tb___024root___eval_phase__stl(Vdiv_tb___024root* vlSelf);

VL_ATTR_COLD void Vdiv_tb___024root___eval_settle(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_settle\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vdiv_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 4, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vdiv_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vdiv_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdiv_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vdiv_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vdiv_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD bool Vdiv_tb___024root___eval_phase__stl(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_phase__stl\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vdiv_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vdiv_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _stl_sequent__TOP__0
                    vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3 
                        = (0x00000003ffffffffULL & 
                           (((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                             << 1U) + (QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg))));
                    vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                        = (0x00000003ffffffffULL & 
                           ((vlSelfRef.div_tb__DOT__dut__DOT__part_rem 
                             << 2U) | (QData)((IData)(
                                                      (vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg 
                                                       >> 0x0000001eU)))));
                    vlSelfRef.div_tb__DOT__dut__DOT__quo_dig 
                        = (3U & (((vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                   >= (0x00000003ffffffffULL 
                                       & ((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                          << 1U))) ? 2U
                                   : (1U & (- (IData)(
                                                      (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                       >= (QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg))))))) 
                                 | (- (IData)((vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                               >= vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3)))));
                    vlSelfRef.div_tb__DOT__dut__DOT__quo_next 
                        = ((vlSelfRef.div_tb__DOT__dut__DOT__quo_reg 
                            << 2U) | (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig));
                    vlSelfRef.div_tb__DOT__dut__DOT__rem_next 
                        = (0x00000003ffffffffULL & 
                           ((3U == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig))
                             ? (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                - vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3)
                             : ((2U == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig))
                                 ? (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                    - ((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                       << 1U)) : ((1U 
                                                   == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig))
                                                   ? 
                                                  (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                   - (QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)))
                                                   : vlSelfRef.div_tb__DOT__dut__DOT__trial_rem))));
                }
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vdiv_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdiv_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vdiv_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge div_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge div_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge div_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vdiv_tb___024root___ctor_var_reset(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___ctor_var_reset\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->div_tb__DOT__quo_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4229345961928093695ull);
    vlSelf->div_tb__DOT__rem_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7706028724630196341ull);
    vlSelf->div_tb__DOT__busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 52132855225140658ull);
    vlSelf->div_tb__DOT__done_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2988946494437800015ull);
    vlSelf->div_tb__DOT__divzero_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17295410516106416081ull);
    vlSelf->div_tb__DOT__dut__DOT__state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16418853973134872417ull);
    vlSelf->div_tb__DOT__dut__DOT__dividend_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1382985951917703290ull);
    vlSelf->div_tb__DOT__dut__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13209882744440666256ull);
    vlSelf->div_tb__DOT__dut__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15104817214031556267ull);
    vlSelf->div_tb__DOT__dut__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17857077987435409898ull);
    vlSelf->div_tb__DOT__dut__DOT__part_rem = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 2352988867279179743ull);
    vlSelf->div_tb__DOT__dut__DOT__quo_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5080143201923787990ull);
    vlSelf->div_tb__DOT__dut__DOT__iteration_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5507306334063552095ull);
    vlSelf->div_tb__DOT__dut__DOT__trial_rem = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 13376194561313554293ull);
    vlSelf->div_tb__DOT__dut__DOT__divisor_times_3 = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 9953190744688802684ull);
    vlSelf->div_tb__DOT__dut__DOT__rem_next = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 9548540896646023396ull);
    vlSelf->div_tb__DOT__dut__DOT__quo_dig = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6691809987988380402ull);
    vlSelf->div_tb__DOT__dut__DOT__quo_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15040648518832516660ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__div_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__div_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
