// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"

void Vtop_tb___024root___timing_ready(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_static(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_static\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.top_tb__DOT__clk = 0U;
        vlSelfRef.top_tb__DOT__rst = 1U;
        vlSelfRef.top_tb__DOT__is_program = 0U;
        vlSelfRef.top_tb__DOT__ecall_delay_cnt = 0U;
        vlSelfRef.top_tb__DOT__program_delay_cnt = 0U;
        vlSelfRef.top_tb__DOT__counter = 0U;
        vlSelfRef.top_tb__DOT__total_cycles = 0U;
        vlSelfRef.top_tb__DOT__insn_exe = 0U;
        vlSelfRef.top_tb__DOT__stalls = 0U;
        vlSelfRef.top_tb__DOT__squashes = 0U;
        vlSelfRef.top_tb__DOT__cpi = 0.0;
        vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__VactTriggered[0U] = (8ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__rst__0 = 1U;
    vlSelfRef.__Vtrigprevexpr_h874dd7ad__1 = 0U;
    Vtop_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtop_tb___024root___eval_final(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_final\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_settle(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_settle\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/top_tb.sv", 14, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtop_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vtop_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtop_tb___024root___stl_sequent__TOP__0(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___stl_sequent__TOP__0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    vlSelfRef.top_tb__DOT__hut__DOT__c_mul_en = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__c_rs2sel = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    vlSelfRef.top_tb__DOT__hut__DOT__control1__DOT__mul_op_o = 0U;
    if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    vlSelfRef.top_tb__DOT__hut__DOT__c_mul_en 
                                        = (1U & (~ 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)));
                                    if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.top_tb__DOT__hut__DOT__control1__DOT__mul_op_o 
                                            = ((0x00002000U 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x00001000U 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                    ? 3U
                                                    : 2U)
                                                : (
                                                   (0x00001000U 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                    ? 1U
                                                    : 0U));
                                    }
                                }
                                vlSelfRef.top_tb__DOT__hut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.top_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_12 = (0xfffff000U 
                                       & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.top_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.top_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
            = ((- (IData)((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.top_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 0U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.top_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_12);
            } else {
                if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.top_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                    = ((((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.top_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                = (((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
        = (vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.top_tb__DOT__rst))))));
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__trial 
        = (((QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
            << 2U) | (QData)((IData)((vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                      >> 0x0000001eU))));
    vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m = ((0x33U 
                                                 == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode)) 
                                                & (1U 
                                                   == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct7)));
    vlSelfRef.top_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.top_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.top_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelfRef.top_tb__DOT__hut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.top_tb__DOT__hut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelfRef.top_tb__DOT__hut__DOT__mw_data
                : vlSelfRef.top_tb__DOT__hut__DOT__mw_alu_res));
    vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_rd)));
    vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.top_tb__DOT__hut__DOT__f_insn = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.top_tb__DOT__rst) {
        vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.top_tb__DOT__hut__DOT__f_insn = 0U;
        vlSelfRef.top_tb__DOT__hut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.top_tb__DOT__hut__DOT__xm_memren) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.top_tb__DOT__hut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))
                        ? vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))
                        ? vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o)))))) {
            vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                = vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.top_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o
                         , '#',32,((vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__trial 
                                    - (QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__trial 
                                    - ((QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__trial 
                                    - vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__start_i 
        = ((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m)));
    vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div = (((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                                   >> 2U) 
                                                  & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o 
        = ((((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.top_tb__DOT__hut__DOT__load_hazard = 
        ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_memren) 
         & ((0U != (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rd)) 
            & (((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rd) 
                == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs1_o)) 
               | ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs2_o)))));
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__start 
        = ((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div));
    vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold 
        = ((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div)
                ? (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div_done)
                : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mul_done))) 
           & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i 
        = ((1U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o))
            ? vlSelfRef.top_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i 
        = ((1U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.top_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.top_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__stall 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold)) 
           & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.top_tb__DOT__hut__DOT__stall = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold) 
                                              | (IData)(vlSelfRef.top_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i 
              >> 0x0000001fU));
    vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1sel)
            ? vlSelfRef.top_tb__DOT__hut__DOT__dx_pc
            : vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i);
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i 
              >> 0x0000001fU));
    vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_immsel)
            ? vlSelfRef.top_tb__DOT__hut__DOT__dx_imm
            : vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i);
    vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i)
            : vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                          ? (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                             >= vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                      : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                  : ((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                     ? (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        != vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.top_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m)
                                               ? ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div)
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                                    ? vlSelfRef.top_tb__DOT__hut__DOT__div_rem
                                                    : vlSelfRef.top_tb__DOT__hut__DOT__div_quo)
                                                   : 
                                                  (((2U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                                     ? (IData)(
                                                               (vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                >> 0x00000020U))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                                      ? (IData)(
                                                                (vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                 >> 0x00000020U))
                                                      : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                                   & (- (IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul) 
                                                                     >> 2U)))))))
                                               : ((0x63U 
                                                   == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode))
                                                   ? 
                                                  (vlSelfRef.top_tb__DOT__hut__DOT__dx_pc 
                                                   + vlSelfRef.top_tb__DOT__hut__DOT__dx_imm)
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                    ? 
                                                   ((- (IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel) 
                                                                    >> 1U))))) 
                                                    & (((1U 
                                                         & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                                         : 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
                                                       & (- (IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel) 
                                                                         >> 2U)))))))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                                                     (0x0000001fU 
                                                                      & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                       : 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       >> 
                                                       (0x0000001fU 
                                                        & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       << 
                                                       (0x0000001fU 
                                                        & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                       : 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       ^ vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       | vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                       : 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       - vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                       : 
                                                      (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                       + vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))))));
    vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i 
        = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__flush)
            ? vlSelfRef.top_tb__DOT__hut__DOT__e_res
            : vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o);
}

VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__stl\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vtop_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtop_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vtop_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(negedge top_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge top_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge top_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( (~ top_tb.rst))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_tb___024root___ctor_var_reset(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___ctor_var_reset\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->top_tb__DOT__busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6253945804214403796ull);
    vlSelf->top_tb__DOT__hut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13542611203290200054ull);
    vlSelf->top_tb__DOT__hut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13526147298826461726ull);
    vlSelf->top_tb__DOT__hut__DOT__c_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16610145459650793589ull);
    vlSelf->top_tb__DOT__hut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7650688970866706490ull);
    vlSelf->top_tb__DOT__hut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12318425239110515452ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3178395626035356509ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13017561611445125993ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9447796727178168026ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8885511014976908747ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 18400326035732168581ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2276032133917000629ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16362802863270941598ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14362996627560977634ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16361226136971302974ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7695262985992474059ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2658393913028096654ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10486151424807018366ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14116800925117331244ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18413642503324992242ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2653577911675911831ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8923965639561069528ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7891482909891549591ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11090704624289530631ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3380347305953201149ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10459495094804452909ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17360259843432352412ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1787942070720379856ull);
    vlSelf->top_tb__DOT__hut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14354706067317667977ull);
    vlSelf->top_tb__DOT__hut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9536733866580906414ull);
    vlSelf->top_tb__DOT__hut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17382896687590774024ull);
    vlSelf->top_tb__DOT__hut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6202507333458098472ull);
    vlSelf->top_tb__DOT__hut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15161672140197555136ull);
    vlSelf->top_tb__DOT__hut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6941531996163639675ull);
    vlSelf->top_tb__DOT__hut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7767416381935046510ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6929916915094057122ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3330456312082984861ull);
    vlSelf->top_tb__DOT__hut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10898611688361575723ull);
    vlSelf->top_tb__DOT__hut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8696264493605922551ull);
    vlSelf->top_tb__DOT__hut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4766623403322279182ull);
    vlSelf->top_tb__DOT__hut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12694120794547193924ull);
    vlSelf->top_tb__DOT__hut__DOT__divzero_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9931334473561267604ull);
    vlSelf->top_tb__DOT__hut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9595209815120598750ull);
    vlSelf->top_tb__DOT__hut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9754405479876180205ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11911056276094395960ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4783622757819900652ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9967096938593529792ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16318468844070269274ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11311420404532307669ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15104440547924335168ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13389869716545155583ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18071801031965932396ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13764992682580377844ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16057433666806877997ull);
    vlSelf->top_tb__DOT__hut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16783930623799575444ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11316704543642098184ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15553347896695118220ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7389870898592477699ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13801652642959162836ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6154240354141397883ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2366955983235815868ull);
    vlSelf->top_tb__DOT__hut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3742957410588237611ull);
    vlSelf->top_tb__DOT__hut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6550124328215408946ull);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10280815488964153068ull);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16420366295798688900ull);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15364388518986013855ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6545294551680388856ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1124325946118666933ull);
    }
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1561893070667784643ull);
    vlSelf->top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2254048448602608567ull);
    vlSelf->top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5160049074500139488ull);
    vlSelf->top_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13593470811684781740ull);
    vlSelf->top_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5077058687887958026ull);
    vlSelf->top_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7322897873756604132ull);
    vlSelf->top_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12626388644170660992ull);
    vlSelf->top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16905189213392659723ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14110349021503105127ull);
    }
    vlSelf->top_tb__DOT__hut__DOT__dx_reg1__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15376434964341608496ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_reg1__DOT__hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17503543437350807293ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_reg1__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3550521798485406681ull);
    vlSelf->top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 609140942632845421ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4544925410062349839ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__dividend_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6860780556927518158ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__divisor_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13979909610751033340ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4758361567886742824ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7621476757530352976ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 16703601312910084941ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5032467323205342044ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9662988745941125667ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12186090582594000220ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17950346578518866891ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5409188848877205070ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12782535030058908909ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1189414050211123086ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15327936435663686899ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__trial = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 4489808270060331572ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 16709044910495846818ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 14823175047252722874ull);
    vlSelf->top_tb__DOT__hut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 921049581900816203ull);
    vlSelf->top_tb__DOT__hut__DOT__multiplication1__DOT__start_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15424572355633482101ull);
    vlSelf->top_tb__DOT__hut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 9125618096044749120ull);
    vlSelf->top_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 14695213434938353415ull);
    vlSelf->top_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 9020757447377987635ull);
    vlSelf->top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9466905260516519158ull);
    vlSelf->top_tb__DOT__hut__DOT__control1__DOT__mul_op_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14984169653381942671ull);
    vlSelf->top_tb__DOT__hut__DOT__decode1__DOT__rs1_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5943618089269632056ull);
    vlSelf->top_tb__DOT__hut__DOT__decode1__DOT__rs2_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12335263348211142902ull);
    vlSelf->top_tb__DOT__hut__DOT__decode1__DOT__shamt_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3048851196769534433ull);
    vlSelf->top_tb__DOT__hut__DOT__decode1__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2668340478757507266ull);
    vlSelf->top_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15765481210073023072ull);
    vlSelf->top_tb__DOT__hut__DOT__fetch1__DOT__pc_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15193929163888850947ull);
    vlSelf->top_tb__DOT__hut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6073196445269703262ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__Vdly__top_tb__DOT__hut__DOT__div1__DOT__iter = 0;
    vlSelf->__VdlySet__top_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__top_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__top_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__top_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__top_tb__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr_h874dd7ad__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
