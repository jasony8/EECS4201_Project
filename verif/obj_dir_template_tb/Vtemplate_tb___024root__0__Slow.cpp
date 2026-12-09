// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtemplate_tb.h for the primary calling header

#include "Vtemplate_tb__pch.h"

void Vtemplate_tb___024root___timing_ready(Vtemplate_tb___024root* vlSelf);

VL_ATTR_COLD void Vtemplate_tb___024root___eval_static(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_static\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.template_tb__DOT__clk = 0U;
        vlSelfRef.template_tb__DOT__rst = 1U;
        vlSelfRef.template_tb__DOT__test_counter = 0U;
        vlSelfRef.template_tb__DOT__counter = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__VactTriggered[0U] = (4ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__VactTriggered[0U] = (0x0000000000000020ULL 
                                     | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__rst__0 = 1U;
    vlSelfRef.__Vtrigprevexpr_h40629695__1 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0 
        = vlSelfRef.template_tb__DOT__alu_done;
    Vtemplate_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtemplate_tb___024root___eval_final(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_final\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtemplate_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtemplate_tb___024root___eval_phase__stl(Vtemplate_tb___024root* vlSelf);

VL_ATTR_COLD void Vtemplate_tb___024root___eval_settle(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_settle\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtemplate_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 14, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtemplate_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vtemplate_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtemplate_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtemplate_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtemplate_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtemplate_tb___024root___stl_sequent__TOP__0(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___stl_sequent__TOP__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    vlSelfRef.template_tb__DOT__dut__DOT__c_mul_en = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__c_rs2sel = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.template_tb__DOT__dut__DOT__control1__DOT__mul_op_o = 0U;
    if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    vlSelfRef.template_tb__DOT__dut__DOT__c_mul_en 
                                        = (1U & (~ 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                  >> 0x0000000eU)));
                                    if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.template_tb__DOT__dut__DOT__control1__DOT__mul_op_o 
                                            = ((0x00002000U 
                                                & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                ? (
                                                   (0x00001000U 
                                                    & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                    ? 3U
                                                    : 2U)
                                                : (
                                                   (0x00001000U 
                                                    & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                    ? 1U
                                                    : 0U));
                                    }
                                }
                                vlSelfRef.template_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.template_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_12 = (0xfffff000U 
                                       & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.template_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.template_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.template_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.template_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                    vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 0U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.template_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.template_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_12);
            } else {
                if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.template_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.template_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.template_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.template_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.template_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.template_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__pc = (vlSelfRef.template_tb__DOT__dut__DOT__fetch1__DOT__pc 
                                                & (- (IData)(
                                                             (1U 
                                                              & (~ (IData)(vlSelfRef.template_tb__DOT__rst))))));
    vlSelfRef.template_tb__DOT__dut__DOT__d_rs1 = (0x0000001fU 
                                                   & ((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x0000000fU) 
                                                      & (- (IData)(
                                                                   ((0x6fU 
                                                                     != 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                                    & ((0x37U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                                       & (0x17U 
                                                                          != 
                                                                          (0x0000007fU 
                                                                           & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
           & ((~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                  >> 2U)) & (1U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct7))));
    vlSelfRef.template_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.template_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.template_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.template_tb__DOT__dut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.template_tb__DOT__dut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.template_tb__DOT__dut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.template_tb__DOT__dut__DOT__mw_data
              : vlSelfRef.template_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.template_tb__DOT__dut__DOT__wd_open = 
        ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_regwren) 
         & (0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.template_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.template_tb__DOT__rst) {
        vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__m_data_o = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__f_insn = 0U;
    } else {
        if (vlSelfRef.template_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.template_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        vlSelfRef.template_tb__DOT__dut__DOT__f_insn 
            = (((0x01000000U <= vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc))) 
                & (0x01000400U > ((IData)(3U) + vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)))))
                ? vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
               [(0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)) 
                                 - (IData)(0x01000000U)) 
                                >> 2U))] : 0xdeadbeefU);
    }
    vlSelfRef.template_tb__DOT__dut__DOT__d_rs2 = (0x0000001fU 
                                                   & ((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x00000014U) 
                                                      & (- (IData)(
                                                                   ((0x23U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                                    | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.template_tb__DOT__dut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_done))) 
           & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv));
    vlSelfRef.template_tb__DOT__dut__DOT__mul_busy 
        = ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_done)) 
           & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv));
    vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.template_tb__DOT__dut__DOT__load_hazard 
        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs2)))));
    vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data 
        = ((1U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_sel))
            ? vlSelfRef.template_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.template_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1data));
    vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.template_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.template_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble 
        = ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
           & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.template_tb__DOT__dut__DOT__stall = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__load_hazard) 
                                                   | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy));
    vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.template_tb__DOT__dut__DOT__dx_pc
            : vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data);
    vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.template_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                == vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                < vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.template_tb__DOT__dut__DOT__flush = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_pcsel) 
                                                   | ((0x63U 
                                                       == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
                                                      & ((4U 
                                                          & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                                          ? 
                                                         ((2U 
                                                           & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                                           ? 
                                                          ((1U 
                                                            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                                            ? 
                                                           (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                            >= vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                            : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                                                           : 
                                                          ((1U 
                                                            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                                            ? 
                                                           VL_GTES_III(32, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                            : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                                                          : 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                                            >> 1U)) 
                                                          & ((1U 
                                                              & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                                              ? 
                                                             (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                              != vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                              : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.template_tb__DOT__dut__DOT__e_res = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv)
                                                    ? 
                                                   (((2U 
                                                      & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                                      ? (IData)(
                                                                (vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                                 >> 0x00000020U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                                       ? (IData)(
                                                                 (vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : (IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q))) 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul) 
                                                                      >> 2U))))))
                                                    : 
                                                   ((0x63U 
                                                     == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode))
                                                     ? 
                                                    (vlSelfRef.template_tb__DOT__dut__DOT__dx_pc 
                                                     + vlSelfRef.template_tb__DOT__dut__DOT__dx_imm)
                                                     : 
                                                    ((8U 
                                                      & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                      ? 
                                                     ((- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel) 
                                                                      >> 1U))))) 
                                                      & (((1U 
                                                           & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                           ? 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & (~ 
                                                                          ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel) 
                                                                           >> 2U)))))))
                                                      : 
                                                     ((4U 
                                                       & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        VL_SHIFTRS_III(32,32,5, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                                                       (0x0000001fU 
                                                                        & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                         : 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         >> 
                                                         (0x0000001fU 
                                                          & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         << 
                                                         (0x0000001fU 
                                                          & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                         : 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         ^ vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         | vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                         : 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         - vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                         : 
                                                        (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                         + vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))))));
    vlSelfRef.template_tb__DOT__dut__DOT__f_pc = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)
                                                   ? vlSelfRef.template_tb__DOT__dut__DOT__e_res
                                                   : vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)));
}

VL_ATTR_COLD bool Vtemplate_tb___024root___eval_phase__stl(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_phase__stl\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vtemplate_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtemplate_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtemplate_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vtemplate_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtemplate_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtemplate_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge template_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge template_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @( (~ template_tb.rst))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(negedge template_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @( template_tb.alu_done)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtemplate_tb___024root___ctor_var_reset(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___ctor_var_reset\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->template_tb__DOT__rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10992358528167184522ull);
    vlSelf->template_tb__DOT__rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9915160901456739634ull);
    vlSelf->template_tb__DOT__alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9184274712236235009ull);
    vlSelf->template_tb__DOT__alu_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12829299087693749370ull);
    vlSelf->template_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10606699016438755293ull);
    vlSelf->template_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16948145120044971930ull);
    vlSelf->template_tb__DOT__dut__DOT__pc__VforceRHS1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2461733864806785115ull);
    vlSelf->template_tb__DOT__dut__DOT__pc__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8521173793178674139ull);
    vlSelf->template_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1990451385671803980ull);
    vlSelf->template_tb__DOT__dut__DOT__f_insn__VforceRHS1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2376945718936772278ull);
    vlSelf->template_tb__DOT__dut__DOT__f_insn__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10350616141494541302ull);
    vlSelf->template_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8763187438880160675ull);
    vlSelf->template_tb__DOT__dut__DOT__flush__VforceRHS0 = 0;
    vlSelf->template_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11570338097955586081ull);
    vlSelf->template_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6205147847066617465ull);
    vlSelf->template_tb__DOT__dut__DOT__bypass_rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16017909750155339004ull);
    vlSelf->template_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13743976590914027383ull);
    vlSelf->template_tb__DOT__dut__DOT__c_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 429074585433059076ull);
    vlSelf->template_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9766109682796810109ull);
    vlSelf->template_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3629055269309439117ull);
    vlSelf->template_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14807646536973568124ull);
    vlSelf->template_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5434779682680559607ull);
    vlSelf->template_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17451618554909847281ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4520939472609508343ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18022560222616333532ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10791326782320746114ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15347836487668160634ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 18018038700205078794ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12912455994320944543ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3727695085593932536ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15758435589717888883ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 9437935723071983289ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6216056386366489727ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1776609562891074250ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3755271219090608034ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3413831086001168382ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3988378878836425494ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6375825223290503806ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8507855821445800616ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18317905575445552499ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5004941449448592152ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10842312790978285105ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 924673691048994193ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6584253904788803097ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6265881933749931699ull);
    vlSelf->template_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6822128563613359875ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_is_muldiv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17997940530372136125ull);
    vlSelf->template_tb__DOT__dut__DOT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1020033943860660210ull);
    vlSelf->template_tb__DOT__dut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2902888971281284000ull);
    vlSelf->template_tb__DOT__dut__DOT__mul_busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8817488472033481174ull);
    vlSelf->template_tb__DOT__dut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1570576844934136836ull);
    vlSelf->template_tb__DOT__dut__DOT__dx_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10236733813716016839ull);
    vlSelf->template_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8677805694338367963ull);
    vlSelf->template_tb__DOT__dut__DOT__stall__VforceRHS0 = 0;
    vlSelf->template_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11999159184435593389ull);
    vlSelf->template_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15454183911241071066ull);
    vlSelf->template_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5925517766153264520ull);
    vlSelf->template_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9146597376181354685ull);
    vlSelf->template_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3378251635657839679ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13160898367332110884ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13859349965505387504ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5741415259778200023ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2507016130636937858ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14365667513021291116ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5367999014328323397ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3238596672029725365ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11345755908461682171ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3095709686315067165ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7042284825102607498ull);
    vlSelf->template_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13032656413952347346ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8838009394940041622ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2590634365031798281ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5097703002995266448ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5693106550303944676ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13795479659101214401ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10906794811659784214ull);
    vlSelf->template_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2620297380193538676ull);
    vlSelf->template_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9879985122587151876ull);
    vlSelf->template_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10797084582573326874ull);
    vlSelf->template_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13633528287887793829ull);
    vlSelf->template_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14911184403535850885ull);
    vlSelf->template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13360118226699178609ull);
    vlSelf->template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 702781900899783897ull);
    vlSelf->template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3114965151601517668ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8013835101658722566ull);
    }
    vlSelf->template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9654105363526016699ull);
    vlSelf->template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15050005050427355237ull);
    vlSelf->template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9655449264532019720ull);
    vlSelf->template_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3287255768576355668ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->template_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13289470943756346961ull);
    }
    vlSelf->template_tb__DOT__dut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7687802136737816590ull);
    vlSelf->template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 14319277766131032159ull);
    vlSelf->template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 4027131898841732221ull);
    vlSelf->template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 663091248860589309ull);
    vlSelf->template_tb__DOT__dut__DOT__control1__DOT__mul_op_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4069045529836703286ull);
    vlSelf->template_tb__DOT__dut__DOT__decode1__DOT__shamt_o = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1019094690487471002ull);
    vlSelf->template_tb__DOT__dut__DOT__decode1__DOT__imm_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 479966747470446892ull);
    vlSelf->template_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3589577870415957905ull);
    vlSelf->template_tb__DOT__hut__DOT__pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14279552803451289499ull);
    vlSelf->template_tb__DOT__hut__DOT__funct3_i = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2638102639720475765ull);
    vlSelf->template_tb__DOT__hut__DOT__funct7_i = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 2539227129437255461ull);
    vlSelf->template_tb__DOT__hut__DOT__imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4595006152254609559ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__template_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__template_tb__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr_h40629695__1 = 0;
    vlSelf->__Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
