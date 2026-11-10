// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vperf_tb.h for the primary calling header

#include "Vperf_tb__pch.h"

void Vperf_tb___024root___timing_ready(Vperf_tb___024root* vlSelf);

VL_ATTR_COLD void Vperf_tb___024root___eval_static(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_static\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.perf_tb__DOT__clk = 0U;
        vlSelfRef.perf_tb__DOT__rst = 1U;
        vlSelfRef.perf_tb__DOT__counter = 0U;
        vlSelfRef.perf_tb__DOT__total_cycles = 0U;
        vlSelfRef.perf_tb__DOT__insn_exe = 0U;
        vlSelfRef.perf_tb__DOT__stalls = 0U;
        vlSelfRef.perf_tb__DOT__squashes = 0U;
        vlSelfRef.perf_tb__DOT__cpi = 0.0;
        vlSelfRef.perf_tb__DOT__ecall_delay_cnt = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__VactTriggered[0U] = (8ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__rst__0 = 1U;
    vlSelfRef.__Vtrigprevexpr_h00b46e00__1 = 0U;
    Vperf_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vperf_tb___024root___eval_final(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_final\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vperf_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vperf_tb___024root___eval_phase__stl(Vperf_tb___024root* vlSelf);

VL_ATTR_COLD void Vperf_tb___024root___eval_settle(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_settle\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vperf_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("perf_tb.sv", 12, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vperf_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vperf_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vperf_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vperf_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vperf_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vperf_tb___024root___stl_sequent__TOP__0(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___stl_sequent__TOP__0\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.perf_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
            = ((- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                    = ((((- (IData)((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                = (((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
        = (vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.perf_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.perf_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.perf_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.perf_tb__DOT__rst) {
        vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.perf_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o)))))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.perf_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o
                         , '#',32,((vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o 
        = ((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                 | ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o)))));
    vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                    ? vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                    : vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.perf_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               ^ vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               | vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               - vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               + vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                             >= vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                      : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                  : ((~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        != vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
            ? vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__res_o
            : vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o);
}

VL_ATTR_COLD bool Vperf_tb___024root___eval_phase__stl(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_phase__stl\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vperf_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vperf_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vperf_tb___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                    vlSelfRef.__Vm_traceActivity[4U] = 1U;
                    vlSelfRef.__Vm_traceActivity[5U] = 1U;
                    vlSelfRef.__Vm_traceActivity[6U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vperf_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vperf_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vperf_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge perf_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge perf_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge perf_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( (~ perf_tb.rst))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vperf_tb___024root___ctor_var_reset(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___ctor_var_reset\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->perf_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12748307777167295758ull);
    vlSelf->perf_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2973673239701792171ull);
    vlSelf->perf_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17124141487046815520ull);
    vlSelf->perf_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6621608036378541785ull);
    vlSelf->perf_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17089352471634597746ull);
    vlSelf->perf_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9938746415346684793ull);
    vlSelf->perf_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3347067634968313947ull);
    vlSelf->perf_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11662342339144963609ull);
    vlSelf->perf_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6676367545773581399ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14252861945549657874ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7216351086844083460ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13361566205821612801ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17479381111057056712ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 6094975418380633040ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10145971803394483808ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2628379353317424933ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14995108705298894012ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 5934706069879212397ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7613497929786939831ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9398089646759683310ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14025706658893132600ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14790301363444331753ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17156698833658784502ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15000082737530042147ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2501505921168298966ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11394631977425309675ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11761335813872556118ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18089986189318750165ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8843595719923779323ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14563818182199784860ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10626090969677693021ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15474977520463267191ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3736180348470842544ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14456986900884050528ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5268831146978038737ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16923083542443648153ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16322176089221454806ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5636355287621033642ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17301436522918829447ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2602519311138036971ull);
    vlSelf->perf_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4379557736346138195ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2315095230793171548ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2966197590741851861ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14149265556367683026ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 349767923215572279ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13943636516924067067ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1397509621399435989ull);
    vlSelf->perf_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14521130424987844021ull);
    vlSelf->perf_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10233175996069365744ull);
    vlSelf->perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5751427251682538510ull);
    vlSelf->perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11398391239981085960ull);
    vlSelf->perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10577993564972329665ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7911193537207139037ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14674977437867108825ull);
    }
    vlSelf->perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4588682974560299911ull);
    vlSelf->perf_tb__DOT__dut__DOT__e_alu1__DOT__res_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1325019591648548773ull);
    vlSelf->perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17519203907158714202ull);
    vlSelf->perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11947252069962630767ull);
    vlSelf->perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8928086455014190419ull);
    vlSelf->perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10767636310001278831ull);
    vlSelf->perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11879075307365703084ull);
    vlSelf->perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 812053312950409913ull);
    vlSelf->perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12751082611569300744ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->perf_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17415770902249315581ull);
    }
    vlSelf->perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1043446539472668166ull);
    vlSelf->perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3991492969059514525ull);
    vlSelf->perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11495775403348522676ull);
    vlSelf->perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8482395635208687868ull);
    vlSelf->perf_tb__DOT__dut__DOT__decode1__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7732781700172832481ull);
    vlSelf->perf_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11541807923438359842ull);
    vlSelf->perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11830931247308667929ull);
    vlSelf->perf_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1501261226332242993ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__perf_tb__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr_h00b46e00__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
