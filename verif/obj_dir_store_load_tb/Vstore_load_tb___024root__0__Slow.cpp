// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstore_load_tb.h for the primary calling header

#include "Vstore_load_tb__pch.h"

void Vstore_load_tb___024root___timing_ready(Vstore_load_tb___024root* vlSelf);

VL_ATTR_COLD void Vstore_load_tb___024root___eval_static(Vstore_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___eval_static\n"); );
    Vstore_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.store_load_tb__DOT__clk = 0U;
        vlSelfRef.store_load_tb__DOT__rst = 1U;
        vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.store_load_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__store_load_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__store_load_tb__DOT__rst__0 = 1U;
    Vstore_load_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vstore_load_tb___024root___eval_final(Vstore_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___eval_final\n"); );
    Vstore_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstore_load_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vstore_load_tb___024root___eval_phase__stl(Vstore_load_tb___024root* vlSelf);

VL_ATTR_COLD void Vstore_load_tb___024root___eval_settle(Vstore_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___eval_settle\n"); );
    Vstore_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vstore_load_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/store_load_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vstore_load_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vstore_load_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstore_load_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vstore_load_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vstore_load_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vstore_load_tb___024root___stl_sequent__TOP__0(Vstore_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___stl_sequent__TOP__0\n"); );
    Vstore_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_7;
    __VdfgRegularize_h6e95ff9d_0_7 = 0;
    // Body
    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.store_load_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.store_load_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.store_load_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.store_load_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.store_load_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_2 = ((((- (IData)(
                                                   (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_7 = (0xfffff000U & 
                                      (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                       & (- (IData)(
                                                    (3U 
                                                     == 
                                                     (3U 
                                                      & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.store_load_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.store_load_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_2
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.store_load_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_7);
            } else {
                if ((8U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.store_load_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.store_load_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.store_load_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_7
                     : __VdfgRegularize_h6e95ff9d_0_2) 
                   & (- (IData)((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.store_load_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.store_load_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.store_load_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_2 & 
                   ((- (IData)((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.store_load_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.store_load_tb__DOT__dut__DOT__d_rs1 = 
        (0x0000001fU & ((vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                         >> 0x0000000fU) & (- (IData)(
                                                      ((0x6fU 
                                                        != 
                                                        (0x0000007fU 
                                                         & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) 
                                                       & ((0x37U 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) 
                                                          & (0x17U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__pc = (vlSelfRef.store_load_tb__DOT__dut__DOT__fetch1__DOT__pc 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (~ (IData)(vlSelfRef.store_load_tb__DOT__rst))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.store_load_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.store_load_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.store_load_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.store_load_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.store_load_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.store_load_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.store_load_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.store_load_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.store_load_tb__DOT__dut__DOT__d_rs2 = 
        (0x0000001fU & ((vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn 
                         >> 0x00000014U) & (- (IData)(
                                                      ((0x23U 
                                                        == 
                                                        (0x0000007fU 
                                                         & vlSelfRef.store_load_tb__DOT__dut__DOT__d_insn)) 
                                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__m_data_o = 0U;
    vlSelfRef.store_load_tb__DOT__dut__DOT__f_insn = 0U;
    if (vlSelfRef.store_load_tb__DOT__rst) {
        vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.store_load_tb__DOT__dut__DOT__m_data_o = 0U;
        vlSelfRef.store_load_tb__DOT__dut__DOT__f_insn = 0U;
    } else {
        if (vlSelfRef.store_load_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.store_load_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.store_load_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.store_load_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.store_load_tb__DOT__dut__DOT__pc) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.store_load_tb__DOT__dut__DOT__pc)))))) {
            vlSelfRef.store_load_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.store_load_tb__DOT__dut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.store_load_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.store_load_tb__DOT__dut__DOT__pc
                         , '#',32,((vlSelfRef.store_load_tb__DOT__dut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__load_hazard 
        = ((vlSelfRef.store_load_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_memren)) 
            & (0U != (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rd))) 
           & (((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__d_rs1) 
               == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rd)) 
              | ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__d_rs2) 
                 == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rd))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.store_load_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.store_load_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.store_load_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.store_load_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.store_load_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.store_load_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.store_load_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__brlt 
        = ((0x63U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_opcode)) 
           && (((6U == vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3))) 
                | (7U == vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3))))
                ? (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                   < vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                : (((vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                     >> 0x1fU) > (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                  >> 0x1fU)) | (((vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  >> 0x1fU) 
                                                 >= 
                                                 (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                                  >> 0x1fU)) 
                                                & ((0x7fffffffU 
                                                    & vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i) 
                                                   < 
                                                   (0x7fffffffU 
                                                    & vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__e_res = 
        ((0x63U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_opcode))
          ? (vlSelfRef.store_load_tb__DOT__dut__DOT__dx_pc 
             + vlSelfRef.store_load_tb__DOT__dut__DOT__dx_imm)
          : ((8U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
              ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel) 
                                      >> 1U))))) & 
                 (((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                    ? (1U & (- (IData)((vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                        < vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))
                    : (1U & (- (IData)(VL_LTS_III(32, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))) 
                  & (- (IData)((1U & (~ ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel) 
                                         >> 2U)))))))
              : ((4U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                  ? ((2U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                      ? ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                          ? VL_SHIFTRS_III(32,32,5, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                           (0x0000001fU 
                                            & vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                          : (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             >> (0x0000001fU & vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                      : ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                          ? (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             << (0x0000001fU & vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                          : (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             ^ vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                  : ((2U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                      ? ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                          ? (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             | vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             & vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                      : ((1U & (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_alusel))
                          ? (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             - vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             + vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__e_brtaken = 0U;
    if ((0x63U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_opcode))) {
        vlSelfRef.store_load_tb__DOT__dut__DOT__e_brtaken 
            = ((4U & vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3)))
                ? ((2U & vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3)))
                    ? ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3)))
                        ? (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           >= vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           < vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                    : ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3)))
                        ? VL_GTES_III(32, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : VL_LTS_III(32, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                : ((1U & (~ (vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3)) 
                             >> 1U))) && ((1U & vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3__VforceVec.read((CData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_funct3)))
                                           ? (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                              != vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                           : (vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                              == vlSelfRef.store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))));
    }
    vlSelfRef.store_load_tb__DOT__dut__DOT__flush = 
        ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_pcsel) 
         | ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__e_brtaken) 
            & (0x63U == (IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__dx_opcode))));
    vlSelfRef.store_load_tb__DOT__dut__DOT__f_pc = 
        ((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__flush)
          ? vlSelfRef.store_load_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.store_load_tb__DOT__dut__DOT__e_res))
          : vlSelfRef.store_load_tb__DOT__dut__DOT__pc);
}

VL_ATTR_COLD bool Vstore_load_tb___024root___eval_phase__stl(Vstore_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___eval_phase__stl\n"); );
    Vstore_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vstore_load_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vstore_load_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vstore_load_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vstore_load_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstore_load_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vstore_load_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge store_load_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge store_load_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge store_load_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vstore_load_tb___024root___ctor_var_reset(Vstore_load_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstore_load_tb___024root___ctor_var_reset\n"); );
    Vstore_load_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->store_load_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13699378858941250120ull);
    vlSelf->store_load_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 712890011925057245ull);
    vlSelf->store_load_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12721937655616155251ull);
    vlSelf->store_load_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9072098925025703522ull);
    vlSelf->store_load_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 566060748397252114ull);
    vlSelf->store_load_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10829657621045541605ull);
    vlSelf->store_load_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12274732119284274239ull);
    vlSelf->store_load_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17989016191620854859ull);
    vlSelf->store_load_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4236263118674894067ull);
    vlSelf->store_load_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17571414459665584895ull);
    vlSelf->store_load_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16161331214303096457ull);
    vlSelf->store_load_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9454652423780072918ull);
    vlSelf->store_load_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10837374192576727050ull);
    vlSelf->store_load_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5081767516626304052ull);
    vlSelf->store_load_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11031666789499645438ull);
    vlSelf->store_load_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2964312350201134384ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4278738067439186167ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15988580630903325511ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8706373363659415709ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7803796969381462835ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 2835504001030753166ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4074819934558232129ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13903644216753604787ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17213751555115367937ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16061495977946165446ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13746144243170527995ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_funct3__VforceRHS0 = 0;
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10648339458809377810ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15719334410949751773ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10403044243816341874ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8177841131383682766ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_memren__VforceRHS1 = 0;
    vlSelf->store_load_tb__DOT__dut__DOT__dx_memren__VforceRHS0 = 0;
    vlSelf->store_load_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2938504267189748109ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_memwren__VforceRHS1 = 0;
    vlSelf->store_load_tb__DOT__dut__DOT__dx_memwren__VforceRHS0 = 0;
    vlSelf->store_load_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9639417749711584723ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4817394156835958177ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11190720023291628349ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8899609552379357692ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13215140083862797132ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16843366606423262082ull);
    vlSelf->store_load_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15391489993409865137ull);
    vlSelf->store_load_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1412517440768238568ull);
    vlSelf->store_load_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4765801248827776102ull);
    vlSelf->store_load_tb__DOT__dut__DOT__e_res__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11425691202432631786ull);
    vlSelf->store_load_tb__DOT__dut__DOT__e_brtaken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13497117758971732377ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15086469277635129602ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15004782734860541816ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1989152046683077932ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13588580758378087640ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9729509894041624049ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15708533964575855083ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5330089281975430955ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3160097455988753634ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3023184419269004422ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3946345287394640476ull);
    vlSelf->store_load_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11266078878179135866ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4560882874158402088ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9657706914509716081ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2416172778059066151ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15530662117835769794ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2585665558423469693ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17650667564274293988ull);
    vlSelf->store_load_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7297761575343705037ull);
    vlSelf->store_load_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14619639555135848211ull);
    vlSelf->store_load_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17939655471255454542ull);
    vlSelf->store_load_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10833172876552170164ull);
    vlSelf->store_load_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2382472415682785295ull);
    vlSelf->store_load_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10217919247634031472ull);
    vlSelf->store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18311417939826186740ull);
    vlSelf->store_load_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7012839496979515722ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4328593420929307705ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->store_load_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11579261168762258017ull);
    }
    vlSelf->store_load_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11623539390063426769ull);
    vlSelf->store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9294763268113056852ull);
    vlSelf->store_load_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5334277665775221058ull);
    vlSelf->store_load_tb__DOT__dut__DOT__e_alu1__DOT__brlt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4003458052616036300ull);
    vlSelf->store_load_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9081694053406577043ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->store_load_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14844514469662058198ull);
    }
    vlSelf->store_load_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6596101715397703686ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_3 = 0;
    vlSelf->__VdlySet__store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__store_load_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__store_load_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__store_load_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 9; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
