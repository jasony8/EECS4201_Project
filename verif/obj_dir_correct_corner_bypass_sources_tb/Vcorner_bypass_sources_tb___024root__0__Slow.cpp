// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_bypass_sources_tb.h for the primary calling header

#include "Vcorner_bypass_sources_tb__pch.h"

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___eval_static(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_static\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___eval_final(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_final\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcorner_bypass_sources_tb___024root___eval_phase__stl(Vcorner_bypass_sources_tb___024root* vlSelf);

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___eval_settle(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_settle\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_bypass_sources_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("corner_bypass_sources_tb.sv", 10, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vcorner_bypass_sources_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vcorner_bypass_sources_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_bypass_sources_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vcorner_bypass_sources_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD bool Vcorner_bypass_sources_tb___024root___eval_phase__stl(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_phase__stl\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vcorner_bypass_sources_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vcorner_bypass_sources_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open 
                        = ((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_regwren) 
                           & (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)));
                    vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open 
                        = ((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_regwren) 
                           & (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)));
                    vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel 
                        = ((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                             == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                            & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                            ? 1U : (2U & (- (IData)(
                                                    (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                                                      == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                     & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))));
                    vlSelfRef.corner_bypass_sources_tb__DOT__rs2_sel 
                        = ((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                             == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                            & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                            ? 1U : (2U & (- (IData)(
                                                    (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                                                      == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                     & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))));
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vcorner_bypass_sources_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_bypass_sources_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___ctor_var_reset(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___ctor_var_reset\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->corner_bypass_sources_tb__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6299011895060890943ull);
    vlSelf->corner_bypass_sources_tb__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6832846671239570122ull);
    vlSelf->corner_bypass_sources_tb__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9153206615432127374ull);
    vlSelf->corner_bypass_sources_tb__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12959283194791978650ull);
    vlSelf->corner_bypass_sources_tb__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1175497827088580273ull);
    vlSelf->corner_bypass_sources_tb__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1681395930029087709ull);
    vlSelf->corner_bypass_sources_tb__DOT__rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3345200193363952113ull);
    vlSelf->corner_bypass_sources_tb__DOT__rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7228553979158275604ull);
    vlSelf->corner_bypass_sources_tb__DOT__dut__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8021871127226811526ull);
    vlSelf->corner_bypass_sources_tb__DOT__dut__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5278598616584670098ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
