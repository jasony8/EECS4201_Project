// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix_tb.h for the primary calling header

#include "Vmatrix_tb__pch.h"

void Vmatrix_tb___024root___timing_ready(Vmatrix_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix_tb___024root___eval_static(Vmatrix_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___eval_static\n"); );
    Vmatrix_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.matrix_tb__DOT__clk = 0U;
        vlSelfRef.matrix_tb__DOT__reset = 1U;
        vlSelfRef.matrix_tb__DOT__stores = 0U;
        vlSelfRef.matrix_tb__DOT__cycles = 0U;
        vlSelfRef.matrix_tb__DOT__retired = 0U;
        vlSelfRef.matrix_tb__DOT__stalls = 0U;
        vlSelfRef.matrix_tb__DOT__flushes = 0U;
        vlSelfRef.matrix_tb__DOT__starts = 0U;
        vlSelfRef.matrix_tb__DOT__completions = 0U;
        vlSelfRef.matrix_tb__DOT__expected_multiplies = 0U;
        vlSelfRef.matrix_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__matrix_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__matrix_tb__DOT__reset__0 = 1U;
    Vmatrix_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vmatrix_tb___024root___eval_final(Vmatrix_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___eval_final\n"); );
    Vmatrix_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmatrix_tb___024root___eval_phase__stl(Vmatrix_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix_tb___024root___eval_settle(Vmatrix_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___eval_settle\n"); );
    Vmatrix_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vmatrix_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../multiplication_tb/matrix_tb.sv", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vmatrix_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vmatrix_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatrix_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmatrix_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vmatrix_tb___024root___stl_sequent__TOP__0(Vmatrix_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___stl_sequent__TOP__0\n"); );
    Vmatrix_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ matrix_tb__DOT__hut__DOT__bypass_rs1_sel;
    matrix_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ matrix_tb__DOT__hut__DOT__bypass_rs2_sel;
    matrix_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    IData/*31:0*/ matrix_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    matrix_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_13;
    __VdfgRegularize_h6e95ff9d_0_13 = 0;
    // Body
    vlSelfRef.matrix_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.matrix_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.matrix_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.matrix_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.matrix_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_13 = (0xfffff000U 
                                       & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.matrix_tb__DOT__hut__DOT__d_imm = 
            ((- (IData)((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                  >> 4U))))) & (((8U 
                                                  & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                  ? 
                                                 (((((0x00000ffeU 
                                                      & ((- (IData)(
                                                                    (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                                     >> 0x0000001fU))) 
                                                         << 1U)) 
                                                     | (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                        >> 0x0000001fU)) 
                                                    << 0x00000014U) 
                                                   | ((((0x000001feU 
                                                         & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                            >> 0x0000000bU)) 
                                                        | (1U 
                                                           & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U))) 
                                                       << 0x0000000bU) 
                                                      | (0x000007feU 
                                                         & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                            >> 0x00000014U)))) 
                                                  & (- (IData)(
                                                               (7U 
                                                                == 
                                                                (7U 
                                                                 & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)))))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                   ? __VdfgRegularize_h6e95ff9d_0_4
                                                   : 
                                                  ((((- (IData)(
                                                                (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                                 >> 0x0000001fU))) 
                                                     << 0x0000000dU) 
                                                    | ((((2U 
                                                          & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                             >> 0x0000001eU)) 
                                                         | (1U 
                                                            & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                               >> 7U))) 
                                                        << 0x0000000bU) 
                                                       | ((0x000007e0U 
                                                           & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)) 
                                                          | (0x0000001eU 
                                                             & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                                >> 7U))))) 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == 
                                                                 (3U 
                                                                  & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))))))) 
                                                & (- (IData)(
                                                             (1U 
                                                              & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                                 >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U != (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.matrix_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_13);
            } else {
                if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.matrix_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_13
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.matrix_tb__DOT__hut__DOT__pc = (vlSelfRef.matrix_tb__DOT__hut__DOT__fetch1__DOT__pc 
                                              & (- (IData)(
                                                           (1U 
                                                            & (~ (IData)(vlSelfRef.matrix_tb__DOT__reset))))));
    matrix_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                 & ((vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x0000000fU) 
                                                    & (- (IData)(
                                                                 ((0x6fU 
                                                                   != 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) 
                                                                  & ((0x37U 
                                                                      != 
                                                                      (0x0000007fU 
                                                                       & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) 
                                                                     & (0x17U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__full_product 
        = VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q), 
                      VL_EXTENDS_QQ(64,33, vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q));
    vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_m = (
                                                   (0x33U 
                                                    == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_opcode)) 
                                                   & (1U 
                                                      == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct7)));
    vlSelfRef.matrix_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.matrix_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.matrix_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.matrix_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__wb_data = (
                                                   (2U 
                                                    & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_wbsel))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_wbsel))
                                                     ? vlSelfRef.matrix_tb__DOT__hut__DOT__mw_imm
                                                     : 
                                                    ((IData)(4U) 
                                                     + vlSelfRef.matrix_tb__DOT__hut__DOT__mw_pc))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_wbsel))
                                                     ? vlSelfRef.matrix_tb__DOT__hut__DOT__mw_data
                                                     : vlSelfRef.matrix_tb__DOT__hut__DOT__mw_alu_res));
    vlSelfRef.matrix_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rd)));
    vlSelfRef.matrix_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_rd)));
    matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.matrix_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.matrix_tb__DOT__reset) {
        matrix_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.matrix_tb__DOT__hut__DOT__m_data_o = 0U;
    } else if (vlSelfRef.matrix_tb__DOT__hut__DOT__xm_memren) {
        matrix_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
            = vlSelfRef.matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x000000ffU & ((vlSelfRef.matrix_tb__DOT__hut__DOT__xm_alu_res 
                              - (IData)(0x01000000U)) 
                             >> 2U))];
        matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, matrix_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                            (0x00000018U & (vlSelfRef.matrix_tb__DOT__hut__DOT__xm_alu_res 
                                            << 3U)));
        vlSelfRef.matrix_tb__DOT__hut__DOT__m_data_o 
            = ((4U & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))
                ? ((2U & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))
                    ? matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))
                        ? (0x0000ffffU & matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0x000000ffU & matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((2U & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))
                    ? matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_funct3))
                        ? (((- (IData)((1U & (matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0x0fU)))) 
                            << 0x00000010U) | (0x0000ffffU 
                                               & matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0x000000ffU & matrix_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
    vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.matrix_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                 & ((vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000014U) 
                                                    & (- (IData)(
                                                                 ((0x23U 
                                                                   == 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.matrix_tb__DOT__hut__DOT__d_insn)) 
                                                                  | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__mul_start = 
        ((~ (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mul_busy_o)) 
         & ((~ ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3) 
                >> 2U)) & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_m)));
    vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_div = 
        (((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3) 
          >> 2U) & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_m));
    matrix_tb__DOT__hut__DOT__bypass_rs1_sel = ((((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs1) 
                                                  == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rd)) 
                                                 & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                 ? 1U
                                                 : 
                                                (2U 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs1) 
                                                                == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_rd)) 
                                                               & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    matrix_tb__DOT__hut__DOT__bypass_rs2_sel = ((((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs2) 
                                                  == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__xm_rd)) 
                                                 & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                 ? 1U
                                                 : 
                                                (2U 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs2) 
                                                                == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mw_rd)) 
                                                               & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__d_rs2)))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__div_start = 
        ((~ ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div_busy_o) 
             | (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div_done))) 
         & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_div));
    vlSelfRef.matrix_tb__DOT__hut__DOT__dx_hold = (
                                                   (~ 
                                                    ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_div)
                                                      ? (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div_done)
                                                      : (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__mul_busy_o))) 
                                                   & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(matrix_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.matrix_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.matrix_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(matrix_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.matrix_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.matrix_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.matrix_tb__DOT__hut__DOT__dx_bubble = 
        ((~ (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_hold)) 
         & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.matrix_tb__DOT__hut__DOT__stall = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_hold) 
                                                 | (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_rs1sel)
                                                  ? vlSelfRef.matrix_tb__DOT__hut__DOT__dx_pc
                                                  : vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_immsel)
                                                  ? vlSelfRef.matrix_tb__DOT__hut__DOT__dx_imm
                                                  : vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.matrix_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.matrix_tb__DOT__hut__DOT__flush = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_pcsel) 
                                                 | ((0x63U 
                                                     == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_opcode)) 
                                                    & ((4U 
                                                        & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3))
                                                          ? 
                                                         (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                          >= vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)
                                                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3))
                                                          ? 
                                                         VL_GTES_III(32, vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)
                                                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                                                        : 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3) 
                                                          >> 1U)) 
                                                        & ((1U 
                                                            & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3))
                                                            ? 
                                                           (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                            != vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)
                                                            : 
                                                           (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                            == vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B))))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_m)
                                                  ? 
                                                 ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_is_div)
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_funct3))
                                                    ? vlSelfRef.matrix_tb__DOT__hut__DOT__div_rem
                                                    : vlSelfRef.matrix_tb__DOT__hut__DOT__div_quo)
                                                   : 
                                                  (((2U 
                                                     & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                                     ? (IData)(
                                                               (vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__full_product 
                                                                >> 0x00000020U))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                                      ? (IData)(
                                                                (vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__full_product 
                                                                 >> 0x00000020U))
                                                      : (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__full_product))) 
                                                   & (- (IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__multiplication1__DOT__op_mul) 
                                                                     >> 2U)))))))
                                                  : 
                                                 ((0x63U 
                                                   == (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_opcode))
                                                   ? 
                                                  (vlSelfRef.matrix_tb__DOT__hut__DOT__dx_pc 
                                                   + vlSelfRef.matrix_tb__DOT__hut__DOT__dx_imm)
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                    ? 
                                                   ((- (IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel) 
                                                                    >> 1U))))) 
                                                    & (((1U 
                                                         & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                         : 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                       & (- (IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel) 
                                                                         >> 2U)))))))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A, 
                                                                     (0x0000001fU 
                                                                      & vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       >> 
                                                       (0x0000001fU 
                                                        & vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       << 
                                                       (0x0000001fU 
                                                        & vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       ^ vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       | vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)
                                                       : 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       & vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       - vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)
                                                       : 
                                                      (vlSelfRef.matrix_tb__DOT__hut__DOT__alu_A 
                                                       + vlSelfRef.matrix_tb__DOT__hut__DOT__alu_B)))))));
    vlSelfRef.matrix_tb__DOT__hut__DOT__f_pc = ((IData)(vlSelfRef.matrix_tb__DOT__hut__DOT__flush)
                                                 ? vlSelfRef.matrix_tb__DOT__hut__DOT__e_res
                                                 : vlSelfRef.matrix_tb__DOT__hut__DOT__pc);
}

VL_ATTR_COLD bool Vmatrix_tb___024root___eval_phase__stl(Vmatrix_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___eval_phase__stl\n"); );
    Vmatrix_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vmatrix_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vmatrix_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vmatrix_tb___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vmatrix_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatrix_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge matrix_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge matrix_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge matrix_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmatrix_tb___024root___ctor_var_reset(Vmatrix_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix_tb___024root___ctor_var_reset\n"); );
    Vmatrix_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->matrix_tb__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1122217039920446041ull);
    }
    for (int __Vi0 = 0; __Vi0 < 36; ++__Vi0) {
        vlSelf->matrix_tb__DOT__expected[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3602931655855770437ull);
    }
    vlSelf->matrix_tb__DOT__n = 0;
    vlSelf->matrix_tb__DOT__valid_m = 0;
    vlSelf->matrix_tb__DOT__valid_w = 0;
    vlSelf->matrix_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0;
    vlSelf->matrix_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0;
    vlSelf->matrix_tb__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->matrix_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j = 0;
    vlSelf->matrix_tb__DOT__hut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11221277677691222400ull);
    vlSelf->matrix_tb__DOT__hut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15019269356694095254ull);
    vlSelf->matrix_tb__DOT__hut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6104966478892006740ull);
    vlSelf->matrix_tb__DOT__hut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4815430438306616403ull);
    vlSelf->matrix_tb__DOT__hut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17750378711104231894ull);
    vlSelf->matrix_tb__DOT__hut__DOT__bypass_rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13088409119091978313ull);
    vlSelf->matrix_tb__DOT__hut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17014784846799853089ull);
    vlSelf->matrix_tb__DOT__hut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7187070121460396912ull);
    vlSelf->matrix_tb__DOT__hut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2168702799997911349ull);
    vlSelf->matrix_tb__DOT__hut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16402196798328575690ull);
    vlSelf->matrix_tb__DOT__hut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2810140526928346820ull);
    vlSelf->matrix_tb__DOT__hut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14715809969318722428ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1774727827526702235ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5638727076930078074ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12037023161982820227ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12318862496753765346ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17022184444072075781ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3624577635979690632ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12898853004905973745ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15614502289429706057ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1499265096956738479ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 188701728130686332ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11955289848960112588ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18290135276064689850ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9399234067927405287ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4480698994752175298ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16060394718404332222ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17218849514419603949ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17608300573393853488ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8815772349781789020ull);
    vlSelf->matrix_tb__DOT__hut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13498098574318787015ull);
    vlSelf->matrix_tb__DOT__hut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16210608358876772330ull);
    vlSelf->matrix_tb__DOT__hut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2555715791217447444ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6344796578701691541ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 735247044178421684ull);
    vlSelf->matrix_tb__DOT__hut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12471962690511193675ull);
    vlSelf->matrix_tb__DOT__hut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13242869527135986847ull);
    vlSelf->matrix_tb__DOT__hut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6677603602922464900ull);
    vlSelf->matrix_tb__DOT__hut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3487100683348405785ull);
    vlSelf->matrix_tb__DOT__hut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7185856528761589737ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10555690899999792040ull);
    vlSelf->matrix_tb__DOT__hut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8864670445745800707ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7556244648591300641ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14197462395349105873ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16181947259243949736ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8529693600961241489ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9215726433160833480ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9112025156077023287ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7633101415078882080ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1679831549892709893ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15322183530503943349ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13278645894047186338ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13078280229813296123ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6202595334920594703ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17295474342213713926ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17811467050866135392ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7080239669237722329ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1814275411602283059ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14245419612694718327ull);
    vlSelf->matrix_tb__DOT__hut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5288692152924151693ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11812028978375209716ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18292656188273741155ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14446039052854215126ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 710229979098335809ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16336494499470169796ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2316468714065080311ull);
    vlSelf->matrix_tb__DOT__hut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17796562805098960417ull);
    vlSelf->matrix_tb__DOT__hut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14748774215090909083ull);
    vlSelf->matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9906339274901819355ull);
    vlSelf->matrix_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1450319783898454042ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3746724193771001769ull);
    }
    vlSelf->matrix_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17900795243611329283ull);
    vlSelf->matrix_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3340215576024246004ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->matrix_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3841764968329680292ull);
    }
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18240279258632846019ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14078869009408937946ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 7669156896314778357ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11762988921486373433ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9629996593806131348ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15519878489354663236ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15638859396685742033ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8571919638905405137ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10849119240352980372ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 888542440711052667ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16577861336133580088ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 6530698636155886802ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 17595899914312518527ull);
    vlSelf->matrix_tb__DOT__hut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 16531087558468345645ull);
    vlSelf->matrix_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 931323901707109050ull);
    vlSelf->matrix_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 16870800664855276156ull);
    vlSelf->matrix_tb__DOT__hut__DOT__multiplication1__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13699123922945755865ull);
    vlSelf->matrix_tb__DOT__hut__DOT__multiplication1__DOT__full_product = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11444505205948359193ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__Vdly__matrix_tb__DOT__hut__DOT__div1__DOT__iter = 0;
    vlSelf->__VdlyVal__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    vlSelf->__VdlyDim0__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    vlSelf->__VdlySet__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    vlSelf->__VdlyVal__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    vlSelf->__VdlyDim0__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    vlSelf->__VdlySet__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    vlSelf->__VdlyVal__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    vlSelf->__VdlyDim0__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    vlSelf->__VdlySet__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    vlSelf->__VdlyVal__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    vlSelf->__VdlyDim0__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    vlSelf->__VdlySet__matrix_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    vlSelf->__VdlySet__matrix_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__matrix_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__matrix_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__matrix_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__matrix_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__matrix_tb__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
