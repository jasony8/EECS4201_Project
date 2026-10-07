// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmx_bypass_tb.h for the primary calling header

#include "Vmx_bypass_tb__pch.h"

void Vmx_bypass_tb___024root___timing_ready(Vmx_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vmx_bypass_tb___024root___eval_static(Vmx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___eval_static\n"); );
    Vmx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.mx_bypass_tb__DOT__clk = 0U;
        vlSelfRef.mx_bypass_tb__DOT__rst = 1U;
        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__mx_bypass_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__mx_bypass_tb__DOT__rst__0 = 1U;
    Vmx_bypass_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vmx_bypass_tb___024root___eval_final(Vmx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___eval_final\n"); );
    Vmx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmx_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmx_bypass_tb___024root___eval_phase__stl(Vmx_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vmx_bypass_tb___024root___eval_settle(Vmx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___eval_settle\n"); );
    Vmx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vmx_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/mx_bypass_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vmx_bypass_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vmx_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmx_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmx_bypass_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmx_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vmx_bypass_tb___024root___stl_sequent__TOP__0(Vmx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___stl_sequent__TOP__0\n"); );
    Vmx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_8;
    __VdfgRegularize_h6e95ff9d_0_8 = 0;
    // Body
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    __VdfgRegularize_h6e95ff9d_0_2 = ((((- (IData)(
                                                   (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_8 = (0xfffff000U & 
                                      (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                       & (- (IData)(
                                                    (3U 
                                                     == 
                                                     (3U 
                                                      & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_2
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_8);
            } else {
                if ((8U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_8
                     : __VdfgRegularize_h6e95ff9d_0_2) 
                   & (- (IData)((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_2 & 
                   ((- (IData)((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.mx_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
        = (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceVec.read((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_alu_res)) 
           - (IData)(0x01000000U));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_rs1 = 
        (0x0000001fU & ((vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                         >> 0x0000000fU) & (- (IData)(
                                                      ((0x6fU 
                                                        != 
                                                        (0x0000007fU 
                                                         & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                       & ((0x37U 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                          & (0x17U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_wbsel)))
            ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceVec.read((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_alu_res))
            : ((3U == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_wbsel)))
                ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_imm
                : ((2U == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_wbsel)))
                    ? ((IData)(4U) + vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_pc)
                    : 0U)));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_regwren)) 
           & (0U != vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rd))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data))));
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((1U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((2U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        }
    }
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_rs2 = 
        (0x0000001fU & ((vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn 
                         >> 0x00000014U) & (- (IData)(
                                                      ((0x23U 
                                                        == 
                                                        (0x0000007fU 
                                                         & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1))))
            ? 1U : (((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__wd_open) 
                     & ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_rd) 
                        == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1))))
                     ? 2U : 0U));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs2)))
            ? 1U : (((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__wd_open) 
                     & ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mw_rd) 
                        == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs2)))
                     ? 2U : 0U));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__load_hazard 
        = ((vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_memren)) 
            & (0U != vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rd)))) 
           & (((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_rs1) 
               == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rd))) 
              | ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__d_rs2) 
                 == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rd)))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A = 
        (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1sel))
          ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_pc
          : ((1U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
              ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_bypass_data
              : ((2U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                  ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__wb_data
                  : vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec.read((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs1data)))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mux_B = 
        ((1U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
          ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__xm_bypass_data
          : ((2U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
              ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__wb_data
              : vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B = 
        (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceVec.read((CData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_immsel))
          ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_imm
          : vlSelfRef.mx_bypass_tb__DOT__dut__DOT__mux_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10 = (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                                                 == vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                                                < vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9 = VL_LTS_III(32, vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__e_res = 
        ((0x63U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_opcode))
          ? (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_pc 
             + vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_imm)
          : ((8U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
              ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                      >> 1U))))) & 
                 (((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                    ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))
                    : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))) 
                  & (- (IData)((1U & (~ ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                         >> 2U)))))))
              : ((4U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                  ? ((2U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                      ? ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                          ? VL_SHIFTRS_III(32,32,5, vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A, 
                                           (0x0000001fU 
                                            & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B))
                          : (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             >> (0x0000001fU & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)))
                      : ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                          ? (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             << (0x0000001fU & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B))
                          : (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             ^ vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)))
                  : ((2U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                      ? ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                          ? (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             | vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)
                          : (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             & vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B))
                      : ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_alusel))
                          ? (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             - vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)
                          : (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                             + vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B))))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__flush = 
        ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_pcsel) 
         | ((0x63U == (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_opcode)) 
            & ((4U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                ? ((2U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                    ? ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                        ? (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                           >= vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)
                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))
                    : ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                        ? VL_GTES_III(32, vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)
                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9)))
                : ((~ ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_funct3) 
                       >> 1U)) & ((1U & (IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                   ? (vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_A 
                                      != vlSelfRef.mx_bypass_tb__DOT__dut__DOT__alu_B)
                                   : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))));
    vlSelfRef.mx_bypass_tb__DOT__dut__DOT__f_pc = ((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__flush)
                                                    ? vlSelfRef.mx_bypass_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.mx_bypass_tb__DOT__dut__DOT__e_res))
                                                    : 0U);
}

VL_ATTR_COLD bool Vmx_bypass_tb___024root___eval_phase__stl(Vmx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___eval_phase__stl\n"); );
    Vmx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vmx_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vmx_bypass_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vmx_bypass_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vmx_bypass_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmx_bypass_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmx_bypass_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge mx_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge mx_bypass_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge mx_bypass_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmx_bypass_tb___024root___ctor_var_reset(Vmx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmx_bypass_tb___024root___ctor_var_reset\n"); );
    Vmx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13415829875148022642ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16648256880891843820ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1102733067560400526ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4890965170653139670ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11235233352701423830ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10585956815404705667ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4425455422128902637ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17749988286694273150ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12133662143406157347ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2696467921132606571ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11979485030000791150ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16295767504319116672ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15950434222252516199ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10504974047455061178ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7370376031353922914ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15239057534263986401ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4543387707988797081ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1379734724717242308ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 7784958420699517000ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9574249269734926423ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 229278150969692873ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3259713872548918909ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rd__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 7686692012832319504ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9374409705340078972ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9552850673613519561ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9867096708074022078ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9165840560099754347ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_memren__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13338238815510621247ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11067335933586213329ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10990549578744584851ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3761402652117587752ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8856214368323195833ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14135575839280434484ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10288716702863321692ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15231085565360825857ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12149108766385152781ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11016474201082770626ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16970673020888755664ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mux_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2197036651275844724ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10294374385809202311ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__e_res__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2950742416148763996ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2279425380272650856ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_alu_res__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 938545833951184934ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2435244996865085247ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6065268733228231421ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7105760973106625747ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7965238121899835330ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18085416233075776705ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13246795384962581448ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7867006059270056775ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_wbsel__VforceRHS0 = 0;
    vlSelf->mx_bypass_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13647954585965680701ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4076814102177888963ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8365927108118672874ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13761842953879089373ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12947934342862203623ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14592406368315169419ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4531722200996820989ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9548289446352134604ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2517136505607427320ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12158186187985763644ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14254275759297796192ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1372197005197450684ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7248747372270530467ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1360129803965028162ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 570746467477213850ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2907470768103448390ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10559605781325347967ull);
    }
    vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11453220414938522939ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15210357272373745368ull);
    vlSelf->mx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8095462504603940672ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->mx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10903101655317932878ull);
    }
    vlSelf->mx_bypass_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 649909118520468835ull);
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
    vlSelf->__Vtrigprevexpr___TOP__mx_bypass_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__mx_bypass_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
