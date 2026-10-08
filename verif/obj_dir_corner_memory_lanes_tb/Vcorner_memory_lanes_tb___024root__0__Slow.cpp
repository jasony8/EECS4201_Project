// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_memory_lanes_tb.h for the primary calling header

#include "Vcorner_memory_lanes_tb__pch.h"

VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___eval_static(Vcorner_memory_lanes_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___eval_static\n"); );
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___eval_final(Vcorner_memory_lanes_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___eval_final\n"); );
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcorner_memory_lanes_tb___024root___eval_phase__stl(Vcorner_memory_lanes_tb___024root* vlSelf);

VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___eval_settle(Vcorner_memory_lanes_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___eval_settle\n"); );
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_memory_lanes_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("corner_memory_lanes_tb.sv", 8, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vcorner_memory_lanes_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vcorner_memory_lanes_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_memory_lanes_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vcorner_memory_lanes_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___trigger_anySet__stl\n"); );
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

void Vcorner_memory_lanes_tb___024root___act_sequent__TOP__0(Vcorner_memory_lanes_tb___024root* vlSelf);

VL_ATTR_COLD bool Vcorner_memory_lanes_tb___024root___eval_phase__stl(Vcorner_memory_lanes_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___eval_phase__stl\n"); );
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vcorner_memory_lanes_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vcorner_memory_lanes_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vcorner_memory_lanes_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vcorner_memory_lanes_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vcorner_memory_lanes_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcorner_memory_lanes_tb___024root___ctor_var_reset(Vcorner_memory_lanes_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_memory_lanes_tb___024root___ctor_var_reset\n"); );
    Vcorner_memory_lanes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->corner_memory_lanes_tb__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11150522822892489699ull);
    vlSelf->corner_memory_lanes_tb__DOT__memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4330014728118570797ull);
    vlSelf->corner_memory_lanes_tb__DOT__memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18378553388675666417ull);
    vlSelf->corner_memory_lanes_tb__DOT__addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4081243915335631609ull);
    vlSelf->corner_memory_lanes_tb__DOT__data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2434145857456404885ull);
    vlSelf->corner_memory_lanes_tb__DOT__mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 463396334674441279ull);
    vlSelf->corner_memory_lanes_tb__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9090734906818575508ull);
    vlSelf->corner_memory_lanes_tb__DOT__rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16155123784294582483ull);
    vlSelf->corner_memory_lanes_tb__DOT__funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4238964903838290062ull);
    vlSelf->corner_memory_lanes_tb__DOT__byteen = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16038133732915651599ull);
    vlSelf->corner_memory_lanes_tb__DOT__dut__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16825664213700495546ull);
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
