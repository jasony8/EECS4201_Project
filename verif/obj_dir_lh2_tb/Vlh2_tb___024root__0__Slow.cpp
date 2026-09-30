// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlh2_tb.h for the primary calling header

#include "Vlh2_tb__pch.h"

VL_ATTR_COLD void Vlh2_tb___024root___eval_static(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_static\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.lh2_tb__DOT__clk = 0U;
    }
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vlh2_tb___024root___eval_final(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_final\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh2_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vlh2_tb___024root___eval_phase__stl(Vlh2_tb___024root* vlSelf);

VL_ATTR_COLD void Vlh2_tb___024root___eval_settle(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_settle\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vlh2_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 6, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vlh2_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vlh2_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh2_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vlh2_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vlh2_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD bool Vlh2_tb___024root___eval_phase__stl(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_phase__stl\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vlh2_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vlh2_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.lh2_tb__DOT__rs1 = (0x0000001fU 
                                                  & ((vlSelfRef.lh2_tb__DOT__insn 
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
                                                                          & vlSelfRef.lh2_tb__DOT__insn))))))));
                    vlSelfRef.lh2_tb__DOT__rs2 = (0x0000001fU 
                                                  & ((vlSelfRef.lh2_tb__DOT__insn 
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
                                                                          & vlSelfRef.lh2_tb__DOT__insn))))))));
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vlh2_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh2_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vlh2_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vlh2_tb___024root___ctor_var_reset(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___ctor_var_reset\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->lh2_tb__DOT__insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 515428974024353618ull);
    vlSelf->lh2_tb__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1737027355408081891ull);
    vlSelf->lh2_tb__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13117720064295847033ull);
    vlSelf->lh2_tb__DOT__rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10988262291542080276ull);
    vlSelf->lh2_tb__DOT__dut__DOT__shamt_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13723525334292448633ull);
    vlSelf->lh2_tb__DOT__dut__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3078130750560225412ull);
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
