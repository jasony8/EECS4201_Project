// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix12_tb.h for the primary calling header

#include "Vmatrix12_tb__pch.h"

void Vmatrix12_tb___024root___timing_ready(Vmatrix12_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix12_tb___024root___eval_static(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_static\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.matrix12_tb__DOT__clk = 0U;
        vlSelfRef.matrix12_tb__DOT__reset = 1U;
        vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__reset__0 = 1U;
    Vmatrix12_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vmatrix12_tb___024root___eval_final(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_final\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix12_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmatrix12_tb___024root___eval_phase__stl(Vmatrix12_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix12_tb___024root___eval_settle(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_settle\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vmatrix12_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../multiplication_tb/matrix12_tb.sv", 2, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vmatrix12_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vmatrix12_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix12_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatrix12_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmatrix12_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vmatrix12_tb___024root___stl_sequent__TOP__0(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___stl_sequent__TOP__0\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ matrix12_tb__DOT__hut__DOT__bypass_rs1_sel;
    matrix12_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ matrix12_tb__DOT__hut__DOT__bypass_rs2_sel;
    matrix12_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    IData/*31:0*/ matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    CData/*1:0*/ __VcaseTableOut0;
    __VcaseTableOut0 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    // Body
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
              & (- (QData)((IData)((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q))))));
    __VcaseTableOut0 = (3U & (0x002aU >> ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
                                          << 1U)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = (1U & (IData)(__VcaseTableOut0));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = (1U & ((IData)(__VcaseTableOut0) >> 1U));
    if (((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)) 
         | (1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)))) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = 1U;
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_11 = (0xfffff000U 
                                       & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_11);
            } else {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_11
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__pc = (vlSelfRef.matrix12_tb__DOT__hut__DOT__fetch1__DOT__pc 
                                                & (- (IData)(
                                                             (1U 
                                                              & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))))));
    matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                   & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                       >> 0x0000000fU) 
                                                      & (- (IData)(
                                                                   ((0x6fU 
                                                                     != 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                                    & ((0x37U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                                       & (0x17U 
                                                                          != 
                                                                          (0x0000007fU 
                                                                           & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m = 
        ((0x33U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode)) 
         & (1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct7)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_data
              : vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_alu_res));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0U;
    matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.matrix12_tb__DOT__reset) {
        matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memren) {
            matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                        ? matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                            ? (0x0000ffffU & matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                        ? matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.matrix12_tb__DOT__hut__DOT__pc) 
                        & (0x01001000U > ((IData)(3U) 
                                          + vlSelfRef.matrix12_tb__DOT__hut__DOT__pc)))))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__pc
                         , '#',32,((vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                   & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                       >> 0x00000014U) 
                                                      & (- (IData)(
                                                                   ((0x23U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                                    | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m));
    matrix12_tb__DOT__hut__DOT__bypass_rs1_sel = ((
                                                   ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1) 
                                                    == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd)) 
                                                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                   ? 1U
                                                   : 
                                                  (2U 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1) 
                                                                  == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)) 
                                                                 & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    matrix12_tb__DOT__hut__DOT__bypass_rs2_sel = ((
                                                   ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2) 
                                                    == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd)) 
                                                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                   ? 1U
                                                   : 
                                                  (2U 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2) 
                                                                  == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)) 
                                                                 & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2)))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div_start 
        = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold = 
        ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div)
              ? (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done)
              : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done))) 
         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble 
        = ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
           & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__pc_en = (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold) 
                                                       | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__load_hazard))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1sel)
                                                    ? vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc
                                                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_immsel)
                                                    ? vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm
                                                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.matrix12_tb__DOT__hut__DOT__flush = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pcsel) 
                                                   | ((0x63U 
                                                       == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode)) 
                                                      & ((4U 
                                                          & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                          ? 
                                                         ((2U 
                                                           & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                           ? 
                                                          ((1U 
                                                            & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                            ? 
                                                           (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                            >= vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                            : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                                                           : 
                                                          ((1U 
                                                            & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                            ? 
                                                           VL_GTES_III(32, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                            : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                                                          : 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
                                                            >> 1U)) 
                                                          & ((1U 
                                                              & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                              ? 
                                                             (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                              != vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                              : 
                                                             (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                              == vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m)
                                                    ? 
                                                   ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div)
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                      ? vlSelfRef.matrix12_tb__DOT__hut__DOT__div_rem
                                                      : vlSelfRef.matrix12_tb__DOT__hut__DOT__div_quo)
                                                     : 
                                                    (((2U 
                                                       & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                       ? (IData)(
                                                                 (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                        ? (IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                   >> 0x00000020U))
                                                        : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                                     & (- (IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q) 
                                                                       >> 2U)))))))
                                                    : 
                                                   ((0x63U 
                                                     == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode))
                                                     ? 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc 
                                                     + vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm)
                                                     : 
                                                    ((8U 
                                                      & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel) 
                                                                      >> 1U))))) 
                                                      & (((1U 
                                                           & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                           ? 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & (~ 
                                                                          ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel) 
                                                                           >> 2U)))))))
                                                      : 
                                                     ((4U 
                                                       & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        VL_SHIFTRS_III(32,32,5, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A, 
                                                                       (0x0000001fU 
                                                                        & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         >> 
                                                         (0x0000001fU 
                                                          & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         << 
                                                         (0x0000001fU 
                                                          & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         ^ vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         | vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         - vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         + vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__f_pc = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush)
                                                   ? vlSelfRef.matrix12_tb__DOT__hut__DOT__e_res
                                                   : vlSelfRef.matrix12_tb__DOT__hut__DOT__pc);
}

VL_ATTR_COLD bool Vmatrix12_tb___024root___eval_phase__stl(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_phase__stl\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vmatrix12_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vmatrix12_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vmatrix12_tb___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vmatrix12_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatrix12_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatrix12_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge matrix12_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge matrix12_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge matrix12_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmatrix12_tb___024root___ctor_var_reset(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___ctor_var_reset\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->matrix12_tb__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13541919957775051069ull);
    }
    vlSelf->matrix12_tb__DOT__lhs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4729582766191809595ull);
    vlSelf->matrix12_tb__DOT__rhs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7255696900190601254ull);
    vlSelf->matrix12_tb__DOT__product = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11923000684411302614ull);
    vlSelf->matrix12_tb__DOT__running_sum = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16408186615913942398ull);
    vlSelf->matrix12_tb__DOT__cycles = 0;
    vlSelf->matrix12_tb__DOT__starts = 0;
    vlSelf->matrix12_tb__DOT__completions = 0;
    vlSelf->matrix12_tb__DOT__stores = 0;
    vlSelf->matrix12_tb__DOT__terms = 0;
    vlSelf->matrix12_tb__DOT__products = 0;
    vlSelf->matrix12_tb__DOT__row_idx = 0;
    vlSelf->matrix12_tb__DOT__col_idx = 0;
    vlSelf->matrix12_tb__DOT__k = 0;
    vlSelf->matrix12_tb__DOT__retired = 0;
    vlSelf->matrix12_tb__DOT__valid_m = 0;
    vlSelf->matrix12_tb__DOT__valid_w = 0;
    vlSelf->matrix12_tb__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->matrix12_tb__DOT__hut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18368292486369241676ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3384154678155853587ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11154872835637550288ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__pc_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14274064645299843821ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15417947826183310608ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8901354713246435765ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4546397857493058652ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__bypass_rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5436530976711123955ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1425680948880272602ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8314708454253170070ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13769022478649980596ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10120612702126378735ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2493147511751982822ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16347122870634073436ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6057485066971695948ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9142380545105958565ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 17123375929325985325ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17028777075204905020ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2543293934284948326ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11355007665998924843ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 14553477335960489124ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17080651818746659422ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18392079206642902879ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11671572088842144661ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18312335950840104327ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1195031850091156683ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 711453892983494220ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2463469776363754513ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9472990124369157600ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3603516404680093769ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13526573484082594766ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16052814759927496909ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16751676510205672362ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11343853437934482023ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12001332548224749591ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12648994925218262185ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7224505216156448512ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16695287379446076804ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18081412109450425028ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5782489482357591383ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7560618352945092991ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11018161019923381153ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6799890520329566396ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8650170126778642526ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4346334989652496140ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16029404300334409339ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2557912021364816424ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10398583810166725554ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3827555710152739824ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1316656492108544751ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13621373350560370535ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10086634084808911367ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3259788437882670754ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17820146238970582705ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10309591809798632925ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4982705844187028689ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10458505197308269062ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5472127547897334309ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2665270001224025373ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8492634953732205001ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4317614652470113978ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10498468753413930105ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12288822455789139916ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6657924784255870914ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18201504051884113172ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17072266520366178120ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9698823581265287110ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5473930680412915883ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 504209324341809833ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16512532768242203897ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11930345080059597671ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8320177809806608959ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4095865592445246775ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13967114579326036493ull);
    }
    vlSelf->matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16228658735106417200ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3167883614685639669ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6823394289782618583ull);
    }
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13891760574803341008ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14814531182434951376ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 6483897410926528988ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4000819315940375450ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13502471405000933625ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17635586792011151361ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15513768609512062998ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8422448312417085140ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 794716909110713173ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13218017692369064543ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7722286495901280974ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 1601178248626406619ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 6399372874285199262ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 7114525928246520537ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11445451160854419988ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17729419890697923153ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10309689046165048897ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1213399539404283345ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 5825553215221605078ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3156066586656902970ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12234753434343976067ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11366370715188415554ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5100326692208024826ull);
    vlSelf->matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 4303307446744113533ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__iter = 0;
    vlSelf->__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__matrix12_tb__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
