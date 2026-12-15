// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix6_tb.h for the primary calling header

#include "Vmatrix6_tb__pch.h"

void Vmatrix6_tb___024root___timing_ready(Vmatrix6_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix6_tb___024root___eval_static(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_static\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.matrix6_tb__DOT__clk = 0U;
        vlSelfRef.matrix6_tb__DOT__reset = 1U;
        vlSelfRef.matrix6_tb__DOT__stores = 0U;
        vlSelfRef.matrix6_tb__DOT__cycles = 0U;
        vlSelfRef.matrix6_tb__DOT__retired = 0U;
        vlSelfRef.matrix6_tb__DOT__stalls = 0U;
        vlSelfRef.matrix6_tb__DOT__flushes = 0U;
        vlSelfRef.matrix6_tb__DOT__starts = 0U;
        vlSelfRef.matrix6_tb__DOT__completions = 0U;
        vlSelfRef.matrix6_tb__DOT__expected_multiplies = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__reset__0 = 1U;
    Vmatrix6_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vmatrix6_tb___024root___eval_final(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_final\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix6_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmatrix6_tb___024root___eval_phase__stl(Vmatrix6_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix6_tb___024root___eval_settle(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_settle\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vmatrix6_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../multiplication_tb/matrix6_tb.sv", 9, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vmatrix6_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vmatrix6_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix6_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatrix6_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmatrix6_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vmatrix6_tb___024root___stl_sequent__TOP__0(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___stl_sequent__TOP__0\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ matrix6_tb__DOT__hut__DOT__bypass_rs1_sel;
    matrix6_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ matrix6_tb__DOT__hut__DOT__bypass_rs2_sel;
    matrix6_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    IData/*31:0*/ matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    CData/*1:0*/ __VcaseTableOut0;
    __VcaseTableOut0 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    // Body
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
              & (- (QData)((IData)((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q))))));
    __VcaseTableOut0 = (3U & (0x002aU >> ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
                                          << 1U)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = (1U & (IData)(__VcaseTableOut0));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = (1U & ((IData)(__VcaseTableOut0) >> 1U));
    if (((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)) 
         | (1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)))) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = 1U;
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_11 = (0xfffff000U 
                                       & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_11);
            } else {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_11
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__pc = (vlSelfRef.matrix6_tb__DOT__hut__DOT__fetch1__DOT__pc 
                                               & (- (IData)(
                                                            (1U 
                                                             & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))))));
    matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                  & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                      >> 0x0000000fU) 
                                                     & (- (IData)(
                                                                  ((0x6fU 
                                                                    != 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                                   & ((0x37U 
                                                                       != 
                                                                       (0x0000007fU 
                                                                        & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                                      & (0x17U 
                                                                         != 
                                                                         (0x0000007fU 
                                                                          & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m = 
        ((0x33U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode)) 
         & (1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct7)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_data
              : vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_alu_res));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0U;
    matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.matrix6_tb__DOT__reset) {
        matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memren) {
            matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                        ? matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                            ? (0x0000ffffU & matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                        ? matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.matrix6_tb__DOT__hut__DOT__pc) 
                        & (0x01000400U > ((IData)(3U) 
                                          + vlSelfRef.matrix6_tb__DOT__hut__DOT__pc)))))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.matrix6_tb__DOT__hut__DOT__pc
                         , '#',32,((vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                  & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                      >> 0x00000014U) 
                                                     & (- (IData)(
                                                                  ((0x23U 
                                                                    == 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m));
    matrix6_tb__DOT__hut__DOT__bypass_rs1_sel = ((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1) 
                                                   == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd)) 
                                                  & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                  ? 1U
                                                  : 
                                                 (2U 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1) 
                                                                 == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)) 
                                                                & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    matrix6_tb__DOT__hut__DOT__bypass_rs2_sel = ((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2) 
                                                   == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd)) 
                                                  & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                  ? 1U
                                                  : 
                                                 (2U 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2) 
                                                                 == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)) 
                                                                & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2)))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div_start 
        = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold = 
        ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div)
              ? (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done)
              : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done))) 
         & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble 
        = ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
           & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__stall = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold) 
                                                  | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1sel)
                                                   ? vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc
                                                   : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_immsel)
                                                   ? vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm
                                                   : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.matrix6_tb__DOT__hut__DOT__flush = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pcsel) 
                                                  | ((0x63U 
                                                      == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode)) 
                                                     & ((4U 
                                                         & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                         ? 
                                                        ((2U 
                                                          & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                          ? 
                                                         ((1U 
                                                           & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                           ? 
                                                          (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                           >= vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                                                          : 
                                                         ((1U 
                                                           & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                           ? 
                                                          VL_GTES_III(32, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                                                         : 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
                                                           >> 1U)) 
                                                         & ((1U 
                                                             & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                             ? 
                                                            (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                             != vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                             : 
                                                            (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                             == vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m)
                                                   ? 
                                                  ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div)
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                     ? vlSelfRef.matrix6_tb__DOT__hut__DOT__div_rem
                                                     : vlSelfRef.matrix6_tb__DOT__hut__DOT__div_quo)
                                                    : 
                                                   (((2U 
                                                      & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                      ? (IData)(
                                                                (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                 >> 0x00000020U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                       ? (IData)(
                                                                 (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q) 
                                                                      >> 2U)))))))
                                                   : 
                                                  ((0x63U 
                                                    == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode))
                                                    ? 
                                                   (vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc 
                                                    + vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm)
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                     ? 
                                                    ((- (IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel) 
                                                                     >> 1U))))) 
                                                     & (((1U 
                                                          & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                          ? 
                                                         (1U 
                                                          & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                          : 
                                                         (1U 
                                                          & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                        & (- (IData)(
                                                                     (1U 
                                                                      & (~ 
                                                                         ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel) 
                                                                          >> 2U)))))))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       VL_SHIFTRS_III(32,32,5, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A, 
                                                                      (0x0000001fU 
                                                                       & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        >> 
                                                        (0x0000001fU 
                                                         & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)))
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        << 
                                                        (0x0000001fU 
                                                         & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        ^ vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        | vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        - vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        + vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__f_pc = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush)
                                                  ? vlSelfRef.matrix6_tb__DOT__hut__DOT__e_res
                                                  : vlSelfRef.matrix6_tb__DOT__hut__DOT__pc);
}

VL_ATTR_COLD bool Vmatrix6_tb___024root___eval_phase__stl(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_phase__stl\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vmatrix6_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vmatrix6_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vmatrix6_tb___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vmatrix6_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix6_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatrix6_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge matrix6_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge matrix6_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge matrix6_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmatrix6_tb___024root___ctor_var_reset(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___ctor_var_reset\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->matrix6_tb__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1113081219879932822ull);
    }
    for (int __Vi0 = 0; __Vi0 < 36; ++__Vi0) {
        vlSelf->matrix6_tb__DOT__expected[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1862172577953483652ull);
    }
    vlSelf->matrix6_tb__DOT__n = 0;
    vlSelf->matrix6_tb__DOT__valid_m = 0;
    vlSelf->matrix6_tb__DOT__valid_w = 0;
    vlSelf->matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0;
    vlSelf->matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0;
    vlSelf->matrix6_tb__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j = 0;
    vlSelf->matrix6_tb__DOT__hut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2736919940022518970ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6256618903764206490ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1513892441644999223ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4477546154494640511ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15448367415116175813ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15168408850880145000ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__bypass_rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8703872293039181336ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5108293079945234875ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 603885675385457763ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11797808512234039629ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13006451144225776193ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6949365605738926402ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11662145902638839733ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13856607061705536935ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11755599219207978550ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 10416151571613852027ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11585109421250846310ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3074179202330881060ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9986368341037474493ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 10932452992321504977ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12610163810713656400ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11351662973231294420ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7445746136697998573ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6954880918880214419ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9149706502526946579ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 24557659641922157ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3336249368583808113ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11855902136974505430ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14581159030806439073ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1811619729007137285ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8688592556135982707ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12020443170201445177ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2503983996872592657ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3190332054657160198ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6394918547394147743ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1374753943006112975ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1633842949297615091ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3877836337903126712ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6647357987238917999ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4269051871328595878ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 937991524236219155ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7346720511559898077ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5481240665138287959ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4517945849277619641ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14958290379210667587ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13578927936498967168ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16242182581305974417ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9294408017085877216ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12129725192558177996ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17125024866067133826ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12711009350676458100ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5750414434182282940ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11778238404248020268ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3756879694195301219ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9610664589378628940ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16707547682278341529ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 18348543431576434130ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6487209860933509536ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5493338449330148133ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1839347463811056128ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1559506119223634359ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1222873138719996918ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11085578595688253457ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12386451438667014174ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10044764674251336935ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16973003646392520309ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7508808368501077305ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5303491413257728709ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3901058035193783428ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2161207828307097792ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4525290509697396926ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6349277240395140024ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 539963305549265171ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10546865940362925433ull);
    }
    vlSelf->matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2292344318539738909ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4726935184830513596ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16490605285004914230ull);
    }
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3004639237675429111ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7034005080760491546ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 1689867609638011050ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9351725952696549338ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3036758356900985052ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11916881129105812500ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12361393225358143976ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12451651084934115836ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12637807585546150634ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4976492217344205479ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17274845373609449281ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 15392109678404657707ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 13497930782347244398ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 1610857776522611355ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12826758342426878522ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 23148304731353758ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 527174034295020531ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10467647968457760330ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 275009355730270197ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14165965058242040475ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5390742154520476770ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13351207400081172261ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14702353750573380601ull);
    vlSelf->matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 8401507313977433092ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__iter = 0;
    vlSelf->__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__matrix6_tb__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
