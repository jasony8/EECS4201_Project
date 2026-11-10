// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vnontrivial_sequence_mx_bypass_tb.h for the primary calling header

#include "Vnontrivial_sequence_mx_bypass_tb__pch.h"

void Vnontrivial_sequence_mx_bypass_tb___024root___timing_ready(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___eval_static(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___eval_static\n"); );
    Vnontrivial_sequence_mx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__clk = 0U;
        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__rst = 1U;
        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_mx_bypass_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_mx_bypass_tb__DOT__rst__0 = 1U;
    Vnontrivial_sequence_mx_bypass_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___eval_final(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___eval_final\n"); );
    Vnontrivial_sequence_mx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vnontrivial_sequence_mx_bypass_tb___024root___eval_phase__stl(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___eval_settle(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___eval_settle\n"); );
    Vnontrivial_sequence_mx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("nontrivial_sequence_mx_bypass_tb.sv", 15, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vnontrivial_sequence_mx_bypass_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___stl_sequent__TOP__0(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___stl_sequent__TOP__0\n"); );
    Vnontrivial_sequence_mx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_8;
    __VdfgRegularize_h6e95ff9d_0_8 = 0;
    // Body
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    __VdfgRegularize_h6e95ff9d_0_2 = ((((- (IData)(
                                                   (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_8 = (0xfffff000U & 
                                      (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                       & (- (IData)(
                                                    (3U 
                                                     == 
                                                     (3U 
                                                      & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_2
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_8);
            } else {
                if ((8U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_8
                     : __VdfgRegularize_h6e95ff9d_0_2) 
                   & (- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_2 & 
                   ((- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
        = (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_alu_res)) 
           - (IData)(0x01000000U));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_rs1 
        = (0x0000001fU & ((vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel)))
            ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_alu_res))
            : ((3U == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel)))
                ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_imm
                : ((2U == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel)))
                    ? ((IData)(4U) + vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_pc)
                    : 0U)));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_regwren)) 
           & (0U != vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data))));
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((1U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((2U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        }
    }
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_rs2 
        = (0x0000001fU & ((vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1))))
            ? 1U : (((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wd_open) 
                     & ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_rd) 
                        == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1))))
                     ? 2U : 0U));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2)))
            ? 1U : (((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wd_open) 
                     & ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_rd) 
                        == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2)))
                     ? 2U : 0U));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__load_hazard 
        = ((vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_memren)) 
            & (0U != vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd)))) 
           & (((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_rs1) 
               == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd))) 
              | ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_rs2) 
                 == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd)))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
        = (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1sel))
            ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1data)))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mux_B 
        = ((1U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B 
        = (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_immsel))
            ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mux_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10 = (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                                                 == vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                                                < vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9 = VL_LTS_III(32, vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__e_res 
        = ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A, 
                                             (0x0000001fU 
                                              & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B))
                            : (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               >> (0x0000001fU & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)))
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               << (0x0000001fU & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B))
                            : (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               ^ vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)))
                    : ((2U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               | vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)
                            : (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               & vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B))
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               - vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)
                            : (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                               + vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B))))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__flush 
        = ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                             >= vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))
                      : ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9)))
                  : ((~ ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A 
                                        != vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))));
    vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__f_pc 
        = ((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__flush)
            ? vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__e_res))
            : 0U);
}

VL_ATTR_COLD bool Vnontrivial_sequence_mx_bypass_tb___024root___eval_phase__stl(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___eval_phase__stl\n"); );
    Vnontrivial_sequence_mx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vnontrivial_sequence_mx_bypass_tb___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                    vlSelfRef.__Vm_traceActivity[4U] = 1U;
                    vlSelfRef.__Vm_traceActivity[5U] = 1U;
                    vlSelfRef.__Vm_traceActivity[6U] = 1U;
                    vlSelfRef.__Vm_traceActivity[7U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vnontrivial_sequence_mx_bypass_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge nontrivial_sequence_mx_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge nontrivial_sequence_mx_bypass_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge nontrivial_sequence_mx_bypass_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vnontrivial_sequence_mx_bypass_tb___024root___ctor_var_reset(Vnontrivial_sequence_mx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_mx_bypass_tb___024root___ctor_var_reset\n"); );
    Vnontrivial_sequence_mx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11326633036678471471ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8959375790599201781ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6348565090965249677ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7219843876234503825ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3941039262716757365ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 819734637919093556ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2801030149068643833ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17716870297900435292ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13901545513680240426ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7100104288331473658ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3950459627201226741ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12438207112367497744ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9232486132193798487ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 618974150115574373ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8686755525723607951ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16878076626195062773ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8378753516131469330ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3127755956233593846ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 8160418424771266021ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17336548264575075520ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1123910636610724947ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1988498274428016410ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 13920295628479467668ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8018667172909594301ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 487252071863626109ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11198242501242847879ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11842358145069100691ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_memren__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2839861388644209643ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6928840731131113171ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11285408419694035792ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2093465062295858337ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4087742176394975572ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8185220458277205626ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2726033463951362803ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3709778293917935412ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18008929405362852884ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18291980818405586130ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11590865539027597114ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mux_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6970762987920324439ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9053127867624282918ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__e_res__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4579453627227022945ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12442116409857733429ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5250702610749113274ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9967700121871019725ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5619721805482107542ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7829954298482648342ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15910750168481598652ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7313803732616928324ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17629992399038388888ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17975103017247439898ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8541879595586226626ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18417458153798798353ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17355928744356394902ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17981083485012932320ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1942035373477753452ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8780882189428963544ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10181225798619440705ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16826679296269113609ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13246509546867681483ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17350645109718896805ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17367958190013085713ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10342179069564444349ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15707453346873043983ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10235148037718341216ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4343808778714077949ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4951748307379267132ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18254785374684147164ull);
    }
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15447988559800323330ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10791096156346071969ull);
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15306395980382325347ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3460402887638105242ull);
    }
    vlSelf->nontrivial_sequence_mx_bypass_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11449412857401085724ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_3 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_9 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_10 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__nontrivial_sequence_mx_bypass_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__nontrivial_sequence_mx_bypass_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
