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
        vlSelfRef.pipeline_tb__DOT__timeout_limit = 0x00002710U;
        vlSelfRef.pipeline_tb__DOT__counter = 0U;
        vlSelfRef.pipeline_tb__DOT__total_cycles = 0U;
        vlSelfRef.pipeline_tb__DOT__insn_exe = 0U;
        vlSelfRef.pipeline_tb__DOT__stalls = 0U;
        vlSelfRef.pipeline_tb__DOT__squashes = 0U;
        vlSelfRef.pipeline_tb__DOT__ecall_counted = 0U;
        vlSelfRef.pipeline_tb__DOT__metrics_complete = 0U;
        vlSelfRef.pipeline_tb__DOT__ecall_pc = 0U;
        vlSelfRef.pipeline_tb__DOT__cpi = 0.0;
        vlSelfRef.pipeline_tb__DOT__total_latency_ns = 0U;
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
        vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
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
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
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
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_mul_en = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o = 0U;
    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_mul_en = 1U;
                                        vlSelfRef.pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o 
                                            = ((0x00002000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? (
                                                   (0x00001000U 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                    ? 3U
                                                    : 2U)
                                                : (
                                                   (0x00001000U 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                    ? 1U
                                                    : 0U));
                                    }
                                }
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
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
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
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
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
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
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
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
                                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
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
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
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
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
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
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
                = (((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_4) 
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
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
        = (vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
        = (((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem)) 
            << 2U) | (QData)((IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
                                      >> 0x0000001eU))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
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
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m = 
        ((0x33U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
         & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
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
    vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o)))))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o
                         , '#',32,((vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
                                    - (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
                                    - ((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
                                    - vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__div3_reg));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
           [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o]);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o 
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
                  == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o)) 
                 | ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o)))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__start 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done))) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div)
                ? (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done)
                : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__stall = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold) 
                                                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)) 
           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
              >> 0x0000001fU));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)) 
           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
              >> 0x0000001fU));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o 
        = ((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
           & ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
               ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                   ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                          >= vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                   : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? VL_GTES_III(32, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
               : ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                  ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                     != vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m)
                                                    ? 
                                                   ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div)
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                                      ? vlSelfRef.pipeline_tb__DOT__dut__DOT__div_rem
                                                      : vlSelfRef.pipeline_tb__DOT__dut__DOT__div_quo)
                                                     : 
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
                                                                       >> 2U)))))))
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
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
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
                                                        VL_SHIFTRS_III(32,32,5, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                                                       (0x0000001fU 
                                                                        & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         >> 
                                                         (0x0000001fU 
                                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         << 
                                                         (0x0000001fU 
                                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         ^ vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         | vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         - vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         + vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel) 
           | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o);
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
                    vlSelfRef.__Vm_traceActivity[9U] = 1U;
                    vlSelfRef.__Vm_traceActivity[10U] = 1U;
                }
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
    vlSelf->pipeline_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4772900927589171584ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6105651129917443453ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12844915550686081919ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1584422147162828312ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17721119458871781732ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16946650548984557099ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4878808468409122865ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6240994767675840992ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11457461464748678377ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 13321046779743634244ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2830915124107997899ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12480254961030971338ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1127257475193872644ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 5811029388946838884ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15027218492278676285ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14086326185081410459ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7652508862553067346ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6239033559639937340ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7081418852461034974ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4242383676146274356ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2871777529065505160ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2448441094180412346ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13608752057291848139ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16575007366567630440ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15278996458656762173ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8903741346013449359ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5631416392663980819ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9628935232953825433ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 765578971833107796ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7886228465356622853ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5021603476297238953ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2651262994992548795ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6158648357824181623ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3061259193141439184ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2214729128902367049ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14044502183360766741ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7950899654473521268ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3825580827584938200ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9433262951872922439ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9911803645192587452ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__divzero_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1859071737051614283ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5675329657939975770ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11049192139059841436ull);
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
    vlSelf->pipeline_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11280008354966769018ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1212642155313132977ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5119198575590252701ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14657518804345991848ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4678606096151381166ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 64911081005008643ull);
    }
    vlSelf->pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17738126158447175360ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12900383730028301471ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18002292011266016961ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7762580452183794485ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15712015617878405055ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9806642451711068471ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10239839072401822258ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4943548691850560985ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16558380576968442220ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6377777564479702790ull);
    }
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5592252110887662099ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12820460822504539712ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2545524702368294157ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14673721629412004071ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5496171574370935183ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12111680588170028649ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14711587482762319311ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15502970922800143840ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8708877044682119692ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7203274477330810769ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 14788209384339742801ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7170946791203883933ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8639502181490417257ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1071167439812675879ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11491129011642174698ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5319138023367397985ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7142008831117309084ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2628332261529141091ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6421981849228655626ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__trial = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 5449638649257081270ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 16011257621941408072ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 3284080687928653730ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 2151187896391438847ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14295699821931932011ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10486548145128924872ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 17952960376182466965ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 8210544814312614002ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10663686845114084289ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10655284820530991840ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10506169787294246619ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1210787341723874088ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__decode1__DOT__shamt_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 492056139164393714ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__decode1__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15155371385341569790ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8460488726157756301ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4497395209584326776ull);
    vlSelf->pipeline_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 857560958588296337ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__iter = 0;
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
    for (int __Vi0 = 0; __Vi0 < 11; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
