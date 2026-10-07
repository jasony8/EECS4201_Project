// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vconsecutive_bypass_tb.h for the primary calling header

#include "Vconsecutive_bypass_tb__pch.h"

void Vconsecutive_bypass_tb___024root___timing_ready(Vconsecutive_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___eval_static(Vconsecutive_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___eval_static\n"); );
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.consecutive_bypass_tb__DOT__clk = 0U;
        vlSelfRef.consecutive_bypass_tb__DOT__rst = 1U;
        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__consecutive_bypass_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__consecutive_bypass_tb__DOT__rst__0 = 1U;
    Vconsecutive_bypass_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___eval_final(Vconsecutive_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___eval_final\n"); );
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vconsecutive_bypass_tb___024root___eval_phase__stl(Vconsecutive_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___eval_settle(Vconsecutive_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___eval_settle\n"); );
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vconsecutive_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/consecutive_bypass_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vconsecutive_bypass_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vconsecutive_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vconsecutive_bypass_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vconsecutive_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___stl_sequent__TOP__0(Vconsecutive_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___stl_sequent__TOP__0\n"); );
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_8;
    __VdfgRegularize_h6e95ff9d_0_8 = 0;
    // Body
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    __VdfgRegularize_h6e95ff9d_0_2 = ((((- (IData)(
                                                   (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_8 = (0xfffff000U & 
                                      (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                       & (- (IData)(
                                                    (3U 
                                                     == 
                                                     (3U 
                                                      & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_2
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_8);
            } else {
                if ((8U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_8
                     : __VdfgRegularize_h6e95ff9d_0_2) 
                   & (- (IData)((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_2 & 
                   ((- (IData)((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
        = (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceVec.read((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res)) 
           - (IData)(0x01000000U));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_rs1 
        = (0x0000001fU & ((vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel)))
            ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceVec.read((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res))
            : ((3U == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel)))
                ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_imm
                : ((2U == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel)))
                    ? ((IData)(4U) + vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_pc)
                    : 0U)));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_regwren)) 
           & (0U != vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rd))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data))));
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((1U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((2U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        }
    }
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_rs2 
        = (0x0000001fU & ((vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1))))
            ? 1U : (((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__wd_open) 
                     & ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_rd) 
                        == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1))))
                     ? 2U : 0U));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs2))))
            ? 1U : (((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__wd_open) 
                     & ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mw_rd) 
                        == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs2))))
                     ? 2U : 0U));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__load_hazard 
        = ((vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_memren)) 
            & (0U != vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rd)))) 
           & (((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_rs1) 
               == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rd))) 
              | ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__d_rs2) 
                 == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rd)))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
        = (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1sel))
            ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec.read((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs1data)))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mux_B 
        = ((1U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B 
        = (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_immsel__VforceVec.read((CData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_immsel))
            ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__mux_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10 = (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                                                 == vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                                                < vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9 = VL_LTS_III(32, vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__e_res 
        = ((0x63U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A, 
                                             (0x0000001fU 
                                              & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B))
                            : (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               >> (0x0000001fU & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)))
                        : ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               << (0x0000001fU & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B))
                            : (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               ^ vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)))
                    : ((2U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               | vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)
                            : (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               & vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B))
                        : ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               - vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)
                            : (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                               + vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B))))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__flush 
        = ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                             >= vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))
                      : ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9)))
                  : ((~ ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_A 
                                        != vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__alu_B)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))));
    vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__f_pc 
        = ((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__flush)
            ? vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.consecutive_bypass_tb__DOT__dut__DOT__e_res))
            : 0U);
}

VL_ATTR_COLD bool Vconsecutive_bypass_tb___024root___eval_phase__stl(Vconsecutive_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___eval_phase__stl\n"); );
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vconsecutive_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vconsecutive_bypass_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vconsecutive_bypass_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vconsecutive_bypass_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vconsecutive_bypass_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge consecutive_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge consecutive_bypass_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge consecutive_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vconsecutive_bypass_tb___024root___ctor_var_reset(Vconsecutive_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vconsecutive_bypass_tb___024root___ctor_var_reset\n"); );
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3514364608609503958ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12706591127207092699ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10697738106781978306ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18082012900727251919ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5493264054447306548ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7343311005220202032ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8172703162650252740ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14179078338004465817ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13467227304236293469ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8642093182380096778ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9853004965406963973ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9737698654206648448ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17400790949464763199ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11882549823861271464ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9577018368177105694ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14192813195953340203ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12971675915654237804ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10609915857991776676ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12063714216357755583ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8755253603604823450ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1__VforceRHS1 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15324035165215220658ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs2__VforceRHS1 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs2__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9038777680001255774ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rd__VforceRHS1 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rd__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 18118478762006366944ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6484832810182351943ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5768543568818150537ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17690973092871092254ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8318277630584881714ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_memren__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4434609585962209352ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13748144409173787253ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17376453021112488816ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7928288832495082832ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7040798854054498938ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12073471247853371522ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10575247833288608169ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_immsel__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6506561372839723681ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6016738059078211935ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13762665031232658714ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5781464549931561586ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mux_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5086788005922376691ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17563811772946370383ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__e_res__VforceRHS1 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__e_res__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8197368504405138272ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10530954863227545062ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceRHS1 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2709094944099285054ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14293229065370099826ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8307439673092630221ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS1 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11711827971211104093ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9592703102744434591ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_regwren__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12053999317691984540ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7054604198476247876ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4272420607526694708ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceRHS0 = 0;
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8194478785765830198ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13829048888008618977ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 825636784160641340ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17865286068006159941ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 56785941425001410ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7920250009220705562ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10411209525414691900ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13773704176076595251ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10835649438764336261ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8807190512495829660ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17500387276409198410ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5437560231506917330ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4509523938159629433ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15656884940497573407ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13187335196543167144ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9888374079339763571ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15113558485664126970ull);
    }
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14142561256393930858ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 706744970638458379ull);
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4207742191717378989ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->consecutive_bypass_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17715761941559157995ull);
    }
    vlSelf->consecutive_bypass_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1391330285063361598ull);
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
    vlSelf->__Vtrigprevexpr___TOP__consecutive_bypass_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__consecutive_bypass_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
