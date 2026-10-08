// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_alu_overflow_underflow_tb.h for the primary calling header

#include "Vcorner_alu_overflow_underflow_tb__pch.h"

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___eval_static(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_static\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___eval_final(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_final\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcorner_alu_overflow_underflow_tb___024root___eval_phase__stl(Vcorner_alu_overflow_underflow_tb___024root* vlSelf);

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___eval_settle(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_settle\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("corner_alu_overflow_underflow_tb.sv", 10, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vcorner_alu_overflow_underflow_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__stl\n"); );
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

void Vcorner_alu_overflow_underflow_tb___024root___act_sequent__TOP__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf);

VL_ATTR_COLD bool Vcorner_alu_overflow_underflow_tb___024root___eval_phase__stl(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_phase__stl\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vcorner_alu_overflow_underflow_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___ctor_var_reset(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___ctor_var_reset\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1037844786284879558ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8507193251536811696ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10404557476835064046ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4319378356063373142ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1733714915086621130ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 17341191822248039372ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 722060033582526865ull);
    vlSelf->corner_alu_overflow_underflow_tb__DOT__imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8321359255505029568ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_2 = 0;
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
