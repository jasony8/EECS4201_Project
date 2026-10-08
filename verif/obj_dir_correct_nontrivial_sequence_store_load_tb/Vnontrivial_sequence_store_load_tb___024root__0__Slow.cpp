// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vnontrivial_sequence_store_load_tb.h for the primary calling header

#include "Vnontrivial_sequence_store_load_tb__pch.h"

void Vnontrivial_sequence_store_load_tb___024root___timing_ready(Vnontrivial_sequence_store_load_tb___024root* vlSelf);

VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___eval_static(Vnontrivial_sequence_store_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___eval_static\n"); );
    Vnontrivial_sequence_store_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__clk = 0U;
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__rst = 1U;
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_store_load_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_store_load_tb__DOT__rst__0 = 1U;
    Vnontrivial_sequence_store_load_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___eval_final(Vnontrivial_sequence_store_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___eval_final\n"); );
    Vnontrivial_sequence_store_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vnontrivial_sequence_store_load_tb___024root___eval_phase__stl(Vnontrivial_sequence_store_load_tb___024root* vlSelf);

VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___eval_settle(Vnontrivial_sequence_store_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___eval_settle\n"); );
    Vnontrivial_sequence_store_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vnontrivial_sequence_store_load_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("nontrivial_sequence_store_load_tb.sv", 17, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vnontrivial_sequence_store_load_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___stl_sequent__TOP__0(Vnontrivial_sequence_store_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___stl_sequent__TOP__0\n"); );
    Vnontrivial_sequence_store_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_7;
    __VdfgRegularize_h6e95ff9d_0_7 = 0;
    // Body
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_2 = ((((- (IData)(
                                                   (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_7 = (0xfffff000U & 
                                      (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                       & (- (IData)(
                                                    (3U 
                                                     == 
                                                     (3U 
                                                      & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_2
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_7);
            } else {
                if ((8U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_7
                     : __VdfgRegularize_h6e95ff9d_0_2) 
                   & (- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_2 & 
                   ((- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_rs1 
        = (0x0000001fU & ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc 
        = (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__rst))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_rs2 
        = (0x0000001fU & ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__m_data_o = 0U;
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_insn = 0U;
    if (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__rst) {
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__m_data_o = 0U;
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_insn = 0U;
    } else {
        if (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc)))))) {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc
                         , '#',32,((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__load_hazard 
        = ((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memren)) 
            & (0U != (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rd))) 
           & (((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_rs1) 
               == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rd)) 
              | ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_rs2) 
                 == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rd))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__brlt 
        = ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_opcode)) 
           && (((6U == vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3))) 
                | (7U == vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3))))
                ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                   < vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                : (((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                     >> 0x1fU) > (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                  >> 0x1fU)) | (((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  >> 0x1fU) 
                                                 >= 
                                                 (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                                  >> 0x1fU)) 
                                                & ((0x7fffffffU 
                                                    & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i) 
                                                   < 
                                                   (0x7fffffffU 
                                                    & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_res 
        = ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                            < vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))
                        : (1U & (- (IData)(VL_LTS_III(32, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               ^ vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               | vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               - vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               + vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_brtaken = 0U;
    if ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_opcode))) {
        vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_brtaken 
            = ((4U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3)))
                ? ((2U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3)))
                    ? ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3)))
                        ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           >= vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           < vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                    : ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3)))
                        ? VL_GTES_III(32, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : VL_LTS_III(32, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                : ((1U & (~ (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3)) 
                             >> 1U))) && ((1U & vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3)))
                                           ? (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                              != vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                           : (vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                              == vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))));
    }
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__flush 
        = ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_pcsel) 
           | ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_brtaken) 
              & (0x63U == (IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_opcode))));
    vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_pc 
        = ((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__flush)
            ? vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_res))
            : vlSelfRef.nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc);
}

VL_ATTR_COLD bool Vnontrivial_sequence_store_load_tb___024root___eval_phase__stl(Vnontrivial_sequence_store_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___eval_phase__stl\n"); );
    Vnontrivial_sequence_store_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vnontrivial_sequence_store_load_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vnontrivial_sequence_store_load_tb___024root___stl_sequent__TOP__0(vlSelf);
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
                    vlSelfRef.__Vm_traceActivity[8U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vnontrivial_sequence_store_load_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge nontrivial_sequence_store_load_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge nontrivial_sequence_store_load_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge nontrivial_sequence_store_load_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vnontrivial_sequence_store_load_tb___024root___ctor_var_reset(Vnontrivial_sequence_store_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_store_load_tb___024root___ctor_var_reset\n"); );
    Vnontrivial_sequence_store_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3005243536161944289ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3102836918685632512ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10201027614897840954ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13580069775075279751ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15495091345407338444ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6385585706564825684ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3893633792692446495ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5857958277892399228ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8429990217988726653ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18153816191900051892ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6451227664644408889ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15292868853666491598ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2674728214473664577ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11805334318231818289ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11888550472554699126ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5910593797085357629ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10863201927740291939ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4717349818527495860ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7021538075965639094ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1643792329536314491ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 15341324601707632219ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5434666262258821204ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16472069442750176170ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3305143532852418479ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16684078085299678325ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15113394988106186933ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_funct3__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17856146674654967194ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8188659322917447972ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3456578095914743683ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4978872808193652576ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memren__VforceRHS1 = 0;
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memren__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1877886757143984180ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memwren__VforceRHS1 = 0;
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_memwren__VforceRHS0 = 0;
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 118686252874210982ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17780496784395383570ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18067283606347714202ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14453921012116081922ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18127906481932882068ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8586209154047660575ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6506089708274879756ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1935147777850497949ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11009883696359290190ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_res__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15779132947958492076ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_brtaken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13654570893899072728ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3060028667762343885ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17869638433180957361ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7614178417738084225ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16138151903318725019ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1500555814582980686ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 227483337671889987ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5284234969570204043ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3169301210316406743ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12786619090158092521ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11533423260841051520ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 935942629670939654ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6148840711184177840ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18155038606205037654ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3800402155522844247ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5026254476335403809ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9339828178192699962ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15009839475223256824ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2849082667846797886ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4401726447724804110ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9968229302346284848ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11869500109190985702ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14957445603067360313ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 743615624899600891ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9012555939342772642ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9346889519745078786ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16269142661476561016ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3177372818326943989ull);
    }
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12688229413968377880ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4363146282732028606ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 645562774836270531ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__e_alu1__DOT__brlt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18018688638137360063ull);
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4458022208453910282ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15939814744722767271ull);
    }
    vlSelf->nontrivial_sequence_store_load_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17057356148881700912ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_3 = 0;
    vlSelf->__VdlySet__nontrivial_sequence_store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__nontrivial_sequence_store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__nontrivial_sequence_store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__nontrivial_sequence_store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__nontrivial_sequence_store_load_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__nontrivial_sequence_store_load_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 9; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
