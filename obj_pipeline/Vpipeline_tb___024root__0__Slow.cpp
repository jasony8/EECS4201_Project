// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpipeline_tb.h for the primary calling header

#include "Vpipeline_tb__pch.h"

void Vpipeline_tb___024root___timing_ready(Vpipeline_tb___024root* vlSelf);

VL_ATTR_COLD void Vpipeline_tb___024root___eval_static(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_static\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.pipeline_tb__DOT__clk = 0U;
        vlSelfRef.pipeline_tb__DOT__rst = 1U;
        vlSelfRef.pipeline_tb__DOT__counter = 0U;
        vlSelfRef.pipeline_tb__DOT__total_cycles = 0U;
        vlSelfRef.pipeline_tb__DOT__insn_exe = 0U;
        vlSelfRef.pipeline_tb__DOT__stalls = 0U;
        vlSelfRef.pipeline_tb__DOT__squashes = 0U;
        vlSelfRef.pipeline_tb__DOT__cpi = 0.0;
        vlSelfRef.pipeline_tb__DOT__mx_rs1_events = 0U;
        vlSelfRef.pipeline_tb__DOT__mx_rs2_events = 0U;
        vlSelfRef.pipeline_tb__DOT__wx_rs1_events = 0U;
        vlSelfRef.pipeline_tb__DOT__wx_rs2_events = 0U;
        vlSelfRef.pipeline_tb__DOT__load_hazard_events = 0U;
        vlSelfRef.pipeline_tb__DOT__stall_events = 0U;
        vlSelfRef.pipeline_tb__DOT__flush_events = 0U;
        vlSelfRef.pipeline_tb__DOT__branch_events = 0U;
        vlSelfRef.pipeline_tb__DOT__branch_taken_events = 0U;
        vlSelfRef.pipeline_tb__DOT__load_events = 0U;
        vlSelfRef.pipeline_tb__DOT__store_events = 0U;
        vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events = 0U;
        vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events = 0U;
        vlSelfRef.pipeline_tb__DOT__wd_rs1_events = 0U;
        vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events = 0U;
        vlSelfRef.pipeline_tb__DOT__store_data_events = 0U;
        vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__VactTriggered[0U] = (8ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__rst__0 = 1U;
    vlSelfRef.__Vtrigprevexpr_hea06aa4a__1 = 0U;
    Vpipeline_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vpipeline_tb___024root___eval_final(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_final\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpipeline_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vpipeline_tb___024root___eval_phase__stl(Vpipeline_tb___024root* vlSelf);

VL_ATTR_COLD void Vpipeline_tb___024root___eval_settle(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_settle\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vpipeline_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vpipeline_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vpipeline_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpipeline_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vpipeline_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vpipeline_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vpipeline_tb___024root___stl_sequent__TOP__0(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___stl_sequent__TOP__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ pipeline_tb__DOT__dut__DOT__alu_A;
    pipeline_tb__DOT__dut__DOT__alu_A = 0;
    IData/*31:0*/ pipeline_tb__DOT__dut__DOT__alu_B;
    pipeline_tb__DOT__dut__DOT__alu_B = 0;
    IData/*31:0*/ pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
    pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
    __VdfgRegularize_h6e95ff9d_0_5 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_12 = (0xfffff000U 
                                       & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_12);
            } else {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__pc = (vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc 
                                                & (- (IData)(
                                                             (1U 
                                                              & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))))));
    pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1 = (0x0000001fU 
                                                   & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x0000000fU) 
                                                      & (- (IData)(
                                                                   ((0x6fU 
                                                                     != 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                                    & ((0x37U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                                       & (0x17U 
                                                                          != 
                                                                          (0x0000007fU 
                                                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
           & ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                  >> 2U)) & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data
              : vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 
        ((((0x01000000U <= vlSelfRef.pipeline_tb__DOT__dut__DOT__pc) 
           & (0x01000400U > ((IData)(3U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__pc)))
           ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
          [(0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__pc 
                            - (IData)(0x01000000U)) 
                           >> 2U))] : 0xdeadbeefU) 
         & (- (IData)((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))))));
    pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
    } else if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren) {
        pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                              - (IData)(0x01000000U)) 
                             >> 2U))];
        pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                            (0x00000018U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                            << 3U)));
        vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o 
            = ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                    ? pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                        ? (0x0000ffffU & pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0x000000ffU & pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                    ? pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                        ? (((- (IData)((1U & (pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0x0fU)))) 
                            << 0x00000010U) | (0x0000ffffU 
                                               & pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0x000000ffU & pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2 = (0x0000001fU 
                                                   & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x00000014U) 
                                                      & (- (IData)(
                                                                   ((0x23U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                                    | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done)) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1data 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
           [vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1]);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2)))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__stall = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard) 
                                                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy));
    pipeline_tb__DOT__dut__DOT__alu_A = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel)
                                          ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc
                                          : vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data);
    pipeline_tb__DOT__dut__DOT__alu_B = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel)
                                          ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm
                                          : vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data);
    __VdfgRegularize_h6e95ff9d_0_4 = (pipeline_tb__DOT__dut__DOT__alu_A 
                                      < pipeline_tb__DOT__dut__DOT__alu_B);
    __VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, pipeline_tb__DOT__dut__DOT__alu_A, pipeline_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_brtaken 
        = ((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
           & ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
               ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                   ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? (pipeline_tb__DOT__dut__DOT__alu_A 
                          >= pipeline_tb__DOT__dut__DOT__alu_B)
                       : (IData)(__VdfgRegularize_h6e95ff9d_0_4))
                   : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? VL_GTES_III(32, pipeline_tb__DOT__dut__DOT__alu_A, pipeline_tb__DOT__dut__DOT__alu_B)
                       : (IData)(__VdfgRegularize_h6e95ff9d_0_5)))
               : ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                  ? (pipeline_tb__DOT__dut__DOT__alu_A 
                                     != pipeline_tb__DOT__dut__DOT__alu_B)
                                  : (pipeline_tb__DOT__dut__DOT__alu_A 
                                     == pipeline_tb__DOT__dut__DOT__alu_B)))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv)
                                                    ? 
                                                   (((2U 
                                                      & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                                      ? (IData)(
                                                                (vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                                 >> 0x00000020U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                                       ? (IData)(
                                                                 (vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q))) 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul) 
                                                                      >> 2U))))))
                                                    : 
                                                   ((0x63U 
                                                     == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))
                                                     ? 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc 
                                                     + vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm)
                                                     : 
                                                    ((8U 
                                                      & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                      ? 
                                                     ((- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel) 
                                                                      >> 1U))))) 
                                                      & (((1U 
                                                           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                           ? 
                                                          (1U 
                                                           & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_4))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_5))))) 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & (~ 
                                                                          ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel) 
                                                                           >> 2U)))))))
                                                      : 
                                                     ((4U 
                                                       & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        VL_SHIFTRS_III(32,32,5, pipeline_tb__DOT__dut__DOT__alu_A, 
                                                                       (0x0000001fU 
                                                                        & pipeline_tb__DOT__dut__DOT__alu_B))
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         >> 
                                                         (0x0000001fU 
                                                          & pipeline_tb__DOT__dut__DOT__alu_B)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         << 
                                                         (0x0000001fU 
                                                          & pipeline_tb__DOT__dut__DOT__alu_B))
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         ^ pipeline_tb__DOT__dut__DOT__alu_B)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         | pipeline_tb__DOT__dut__DOT__alu_B)
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         & pipeline_tb__DOT__dut__DOT__alu_B))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         - pipeline_tb__DOT__dut__DOT__alu_B)
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         + pipeline_tb__DOT__dut__DOT__alu_B)))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__flush = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel) 
                                                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_brtaken));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__f_pc = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush)
                                                   ? vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res
                                                   : vlSelfRef.pipeline_tb__DOT__dut__DOT__pc);
}

VL_ATTR_COLD bool Vpipeline_tb___024root___eval_phase__stl(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_phase__stl\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vpipeline_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vpipeline_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vpipeline_tb___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vpipeline_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpipeline_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vpipeline_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge pipeline_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge pipeline_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge pipeline_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( (~ pipeline_tb.rst))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpipeline_tb___024root___ctor_var_reset(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___ctor_var_reset\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->pipeline_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1115065967501364275ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16988540319321847396ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4772900927589171584ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18061392767558430899ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6105651129917443453ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16822841318414803582ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13094921965291186681ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass_rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 410777922490931136ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12896614642887943096ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4403618238817546258ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2821075089426948155ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11941533891000698796ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1584422147162828312ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17721119458871781732ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4878808468409122865ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6240994767675840992ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 13321046779743634244ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2830915124107997899ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12480254961030971338ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1127257475193872644ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 5811029388946838884ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15027218492278676285ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7652508862553067346ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6239033559639937340ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7081418852461034974ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4242383676146274356ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2871777529065505160ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2448441094180412346ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13608752057291848139ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16575007366567630440ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8903741346013449359ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5631416392663980819ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9628935232953825433ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__e_brtaken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7939435378284707619ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_is_muldiv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6202400098345720721ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3667249506066165782ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7950899654473521268ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mul_busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 820767194427041128ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3825580827584938200ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5499080046405939811ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 765578971833107796ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7886228465356622853ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5021603476297238953ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6158648357824181623ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3061259193141439184ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12039431448112982125ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1984082535810168542ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12524933022857342825ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7008982709793713933ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6277343308284056333ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9635773525134436800ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9961554012472200884ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6192687577490444305ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8780016358381876993ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 249003772939163876ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15177301800056724652ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15900961460954396108ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16639295510457081844ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9919308819937654714ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4226819968297828386ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3523491400977620452ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16793520539493635800ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3624566402398964836ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2078670883242289709ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16521823338122991129ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11280008354966769018ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5119198575590252701ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14657518804345991848ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4678606096151381166ull);
    }
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10239839072401822258ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4943548691850560985ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6377777564479702790ull);
    }
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10486548145128924872ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 17952960376182466965ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 8210544814312614002ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10663686845114084289ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__pipeline_tb__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr_hea06aa4a__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
