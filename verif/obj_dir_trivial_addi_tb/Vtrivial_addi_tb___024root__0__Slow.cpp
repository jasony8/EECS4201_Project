// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtrivial_addi_tb.h for the primary calling header

#include "Vtrivial_addi_tb__pch.h"

void Vtrivial_addi_tb___024root___timing_ready(Vtrivial_addi_tb___024root* vlSelf);

VL_ATTR_COLD void Vtrivial_addi_tb___024root___eval_static(Vtrivial_addi_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___eval_static\n"); );
    Vtrivial_addi_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.trivial_addi_tb__DOT__clk = 0U;
        vlSelfRef.trivial_addi_tb__DOT__rst = 1U;
        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__trivial_addi_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__trivial_addi_tb__DOT__rst__0 = 1U;
    Vtrivial_addi_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtrivial_addi_tb___024root___eval_final(Vtrivial_addi_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___eval_final\n"); );
    Vtrivial_addi_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtrivial_addi_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtrivial_addi_tb___024root___eval_phase__stl(Vtrivial_addi_tb___024root* vlSelf);

VL_ATTR_COLD void Vtrivial_addi_tb___024root___eval_settle(Vtrivial_addi_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___eval_settle\n"); );
    Vtrivial_addi_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtrivial_addi_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("trivial_addi_tb.sv", 5, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtrivial_addi_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vtrivial_addi_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtrivial_addi_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtrivial_addi_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtrivial_addi_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtrivial_addi_tb___024root___stl_sequent__TOP__0(Vtrivial_addi_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___stl_sequent__TOP__0\n"); );
    Vtrivial_addi_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__imm_o 
            = ((- (IData)((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                    = ((((- (IData)((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                = (((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.trivial_addi_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
        = (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.trivial_addi_tb__DOT__rst))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.trivial_addi_tb__DOT__rst) {
        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.trivial_addi_tb__DOT__dut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o)))))) {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.trivial_addi_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.trivial_addi_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o
                         , '#',32,((vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o 
        = ((((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_reg1__DOT__stall 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                 | ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__decode1__DOT__rs1_o)))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                    ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                    : vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.trivial_addi_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               ^ vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               | vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                            : (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               & vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               - vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                            : (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               + vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                             >= vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                      : ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                  : ((~ ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        != vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i 
        = ((IData)(vlSelfRef.trivial_addi_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
            ? vlSelfRef.trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__res_o
            : vlSelfRef.trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o);
}

VL_ATTR_COLD bool Vtrivial_addi_tb___024root___eval_phase__stl(Vtrivial_addi_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___eval_phase__stl\n"); );
    Vtrivial_addi_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vtrivial_addi_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtrivial_addi_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtrivial_addi_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vtrivial_addi_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtrivial_addi_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtrivial_addi_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(negedge trivial_addi_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge trivial_addi_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge trivial_addi_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtrivial_addi_tb___024root___ctor_var_reset(Vtrivial_addi_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtrivial_addi_tb___024root___ctor_var_reset\n"); );
    Vtrivial_addi_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 398666050316814875ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7687825382649681139ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9715123618363389986ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 366409263475829254ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15640183958614936850ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3810859304677067994ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16685651541190622951ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17320430060910274632ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12991861676591014817ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12866392533961879061ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5018416075224443471ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12942254697562931085ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13166538349085213351ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 330886252171411518ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15994038372444411577ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16156801561044506005ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 276793938068033992ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 188224658078996468ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10738936741905971288ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 345212154228233359ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2622212661458535383ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17256503772951703425ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 746081863794936593ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8390528684524738660ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5689876208946595152ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9499301391413462997ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7735524633562551717ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8438261853912204505ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18003924576983692831ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15620275173719755263ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13730307786371921884ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16383532447609584271ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15339112899445397268ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2108934164659042123ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4268576388757605422ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3083634411587294647ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4075797220224062195ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15880967023068441291ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11861547259031283851ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8465466760718008751ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10013987066384098847ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2003698776017995689ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12734192390993337174ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6582629054921791214ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12964979547108684249ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3906100566906001871ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16054749938157937743ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5888335447292598981ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3089127677177804646ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14783941884215518959ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11623447021535886858ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9249123275535930244ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->trivial_addi_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13298353983824747609ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->trivial_addi_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12891113271774947514ull);
    }
    vlSelf->trivial_addi_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14814888854061837701ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__res_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9677067462846107902ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8155475291331133936ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12161982716788647779ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3074825444540082004ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4632162681369480050ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9206958260520027877ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8648551856882653677ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__datawb_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14176933867706185081ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1764377819112937716ull);
    }
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_reg1__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3980334116914713114ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__dx_reg1__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8588863416098808651ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__decode1__DOT__rs1_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13115641199537597983ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__decode1__DOT__rs2_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5667805164206768995ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__decode1__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12308129357511349536ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18135359164745494141ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__pc_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12771475990810115969ull);
    vlSelf->trivial_addi_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14333151168142093147ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdlySet__trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__trivial_addi_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__trivial_addi_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__trivial_addi_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
