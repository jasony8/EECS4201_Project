// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv_official_tb.h for the primary calling header

#include "Vrv_official_tb__pch.h"

void Vrv_official_tb___024root___timing_ready(Vrv_official_tb___024root* vlSelf);

VL_ATTR_COLD void Vrv_official_tb___024root___eval_static(Vrv_official_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_static\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.rv_official_tb__DOT__clk = 0U;
        vlSelfRef.rv_official_tb__DOT__rst = 1U;
        vlSelfRef.rv_official_tb__DOT__is_program = 0U;
        vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt = 0U;
        vlSelfRef.rv_official_tb__DOT__program_delay_cnt = 0U;
        vlSelfRef.rv_official_tb__DOT__counter = 0U;
        vlSelfRef.rv_official_tb__DOT__total_cycles = 0U;
        vlSelfRef.rv_official_tb__DOT__insn_exe = 0U;
        vlSelfRef.rv_official_tb__DOT__stalls = 0U;
        vlSelfRef.rv_official_tb__DOT__squashes = 0U;
        vlSelfRef.rv_official_tb__DOT__cpi = 0.0;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__VactTriggered[0U] = (8ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__rv_official_tb__DOT__rst__0 = 1U;
    vlSelfRef.__Vtrigprevexpr_h2dce64f7__1 = 0U;
    Vrv_official_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vrv_official_tb___024root___eval_final(Vrv_official_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_final\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv_official_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vrv_official_tb___024root___eval_phase__stl(Vrv_official_tb___024root* vlSelf);

VL_ATTR_COLD void Vrv_official_tb___024root___eval_settle(Vrv_official_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_settle\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vrv_official_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/rv_official_tb.sv", 14, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vrv_official_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vrv_official_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv_official_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vrv_official_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vrv_official_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vrv_official_tb___024root___stl_sequent__TOP__0(Vrv_official_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___stl_sequent__TOP__0\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_mul_en = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs2sel = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__control1__DOT__mul_op_o = 0U;
    if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_mul_en 
                                        = (1U & (~ 
                                                 (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)));
                                    if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.rv_official_tb__DOT__hut__DOT__control1__DOT__mul_op_o 
                                            = ((0x00002000U 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x00001000U 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                    ? 3U
                                                    : 2U)
                                                : (
                                                   (0x00001000U 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                    ? 1U
                                                    : 0U));
                                    }
                                }
                                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_12 = (0xfffff000U 
                                       & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
            = ((- (IData)((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 0U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_12);
            } else {
                if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                    = ((((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                = (((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
        = (vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.rv_official_tb__DOT__rst))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__trial 
        = (((QData)((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
            << 2U) | (QData)((IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                      >> 0x0000001eU))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_m 
        = ((0x33U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode)) 
           & (1U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct7)));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_data
                : vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_alu_res));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rd)));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.rv_official_tb__DOT__rst) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_memren) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))
                        ? vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))
                        ? vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o)))))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                = vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o
                         , '#',32,((vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__trial 
                                    - (QData)((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__trial 
                                    - ((QData)((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__trial 
                                    - vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__start_i 
        = ((~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_m)));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o 
        = ((((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o)) 
                 | ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o)))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__start 
        = ((~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_div));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__hold 
        = ((~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_div)
                ? (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div_done)
                : (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mul_done))) 
           & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__dividend_i 
        = ((1U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o))
            ? vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i 
        = ((1U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__stall 
        = ((~ (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__hold)) 
           & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__stall 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__hold) 
           | (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__dividend_i 
              >> 0x0000001fU));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1sel)
            ? vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_pc
            : vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__dividend_i);
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i 
              >> 0x0000001fU));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_immsel)
            ? vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_imm
            : vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i);
    vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i)
            : vlSelfRef.rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                          ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                             >= vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                      : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                  : ((~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                                     ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        != vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_m)
            ? ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_is_div)
                ? ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                    ? vlSelfRef.rv_official_tb__DOT__hut__DOT__div_rem
                    : vlSelfRef.rv_official_tb__DOT__hut__DOT__div_quo)
                : (((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                     ? (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                >> 0x00000020U)) : 
                    ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                      ? (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                 >> 0x00000020U)) : (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                   & (- (IData)((1U & (~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__multiplication1__DOT__op_mul) 
                                          >> 2U)))))))
            : ((0x63U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode))
                ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_pc 
                   + vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_imm)
                : ((8U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                    ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel) 
                                            >> 1U))))) 
                       & (((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                            ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                            : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
                          & (- (IData)((1U & (~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel) 
                                                 >> 2U)))))))
                    : ((4U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                        ? ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                            ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                                ? VL_SHIFTRS_III(32,32,5, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                                 (0x0000001fU 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                : (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   >> (0x0000001fU 
                                       & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                            : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                                ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   << (0x0000001fU 
                                       & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                : (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   ^ vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                        : ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                            ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                                ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   | vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                : (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel))
                                ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   - vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                : (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                   + vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))))));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__flush)
            ? vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res
            : vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o);
}

VL_ATTR_COLD bool Vrv_official_tb___024root___eval_phase__stl(Vrv_official_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_phase__stl\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vrv_official_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vrv_official_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vrv_official_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vrv_official_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv_official_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vrv_official_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(negedge rv_official_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge rv_official_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge rv_official_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( (~ rv_official_tb.rst))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vrv_official_tb___024root___ctor_var_reset(Vrv_official_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___ctor_var_reset\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->rv_official_tb__DOT__hut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18383880024096549393ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7896217761091121629ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__c_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12946065466884568624ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10894900835306345999ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10330589409379492193ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2986460724127557965ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3973725228674968569ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3968907827315044789ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16937683185368313295ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 5603100883563765813ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13945160160053351477ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17480322351472389417ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9667937352650703355ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 3946689692743593595ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12547840181969942394ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8585145156363300585ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10281515741866353960ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11923490662303965ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11292963088226512680ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6503817826716742077ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12400559893588417018ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7683742575949789040ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6538686190559784061ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17259482802985027652ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8625965147356127522ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13412641763370922967ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8960330236532492635ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3012959122346815034ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2733368837968239569ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11604791083034696591ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11733280752995568698ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6253438011574184284ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5790535727771880259ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3559195561060018696ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14694444685120856311ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17733619362132706127ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15377330117623656434ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7159436826234195388ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4719991276590908183ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 193575551298229887ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__divzero_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11006397555131375718ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17742673569437732320ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6022852857128790393ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2146392517173670665ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12678273001946567192ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9016074366280042927ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6506964061105772688ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12394277743197383366ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10486584596555584042ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11944422840631927950ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17037266826289864757ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2069127132668987351ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3782349066263989508ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2732709613652918094ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3130185234742474080ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6337323614574014225ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9698137827635740651ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11498248929310345994ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6133062850225630653ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8007063040295981709ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7651354917396890762ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12043719818028547474ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10564627966738244096ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5161053795532548736ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12136403526015981952ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2619980060435205391ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5950402600362841339ull);
    }
    vlSelf->rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5976273307875969407ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10155346648937936799ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10938580985004841504ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3840766580533661432ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 167360528189989637ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6962761465857536106ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2860858068951109788ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12502907500938168729ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 256571469352832968ull);
    }
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16725023132968927954ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2477145118593707474ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2192075615523411334ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2824671025826709543ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4692929183617306923ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__dividend_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8296740581450601654ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18310000106298812158ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2848078095487964843ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6334166872103577370ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 1770647367931321330ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17227071338247621702ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5355241058090450427ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12555131935526910115ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9209525229075055821ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9159575413113243451ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10605890965129924894ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18216175336586839105ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14622900030747575659ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__trial = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 4665437197396374968ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 16251070843662856615ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 9571053352011154926ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 5791111865634809419ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__multiplication1__DOT__start_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17007777613079270255ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5830008540204806188ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 13279501676570521603ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 11053562724011540498ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__multiplication1__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5633227171409308105ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__control1__DOT__mul_op_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10817048942533768483ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9321045109486293226ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11056450542091845571ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__decode1__DOT__shamt_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9149283969581903618ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5844768135757973440ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7170499531524917917ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15450206890844101315ull);
    vlSelf->rv_official_tb__DOT__hut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16754333624834367907ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__Vdly__rv_official_tb__DOT__hut__DOT__div1__DOT__iter = 0;
    vlSelf->__VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rv_official_tb__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr_h2dce64f7__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
