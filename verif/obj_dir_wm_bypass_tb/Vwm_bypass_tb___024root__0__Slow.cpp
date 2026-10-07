// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwm_bypass_tb.h for the primary calling header

#include "Vwm_bypass_tb__pch.h"

void Vwm_bypass_tb___024root___timing_ready(Vwm_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vwm_bypass_tb___024root___eval_static(Vwm_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___eval_static\n"); );
    Vwm_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.wm_bypass_tb__DOT__clk = 0U;
        vlSelfRef.wm_bypass_tb__DOT__rst = 1U;
        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__wm_bypass_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__wm_bypass_tb__DOT__rst__0 = 1U;
    Vwm_bypass_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vwm_bypass_tb___024root___eval_final(Vwm_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___eval_final\n"); );
    Vwm_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwm_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vwm_bypass_tb___024root___eval_phase__stl(Vwm_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vwm_bypass_tb___024root___eval_settle(Vwm_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___eval_settle\n"); );
    Vwm_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vwm_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/wm_bypass_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vwm_bypass_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vwm_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwm_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vwm_bypass_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vwm_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vwm_bypass_tb___024root___stl_sequent__TOP__0(Vwm_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___stl_sequent__TOP__0\n"); );
    Vwm_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__wd_open 
        = (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_regwren__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_regwren)) 
           & (0U != vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd))));
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wm_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_rs1 = 
        (0x0000001fU & ((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                         >> 0x0000000fU) & (- (IData)(
                                                      ((0x6fU 
                                                        != 
                                                        (0x0000007fU 
                                                         & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                       & ((0x37U 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                          & (0x17U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc = (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (~ (IData)(vlSelfRef.wm_bypass_tb__DOT__rst))))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_regwren)) 
           & (0U != vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rd))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_regwren__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_regwren)) 
           & (0U != vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_rs2 = 
        (0x0000001fU & ((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn 
                         >> 0x00000014U) & (- (IData)(
                                                      ((0x23U 
                                                        == 
                                                        (0x0000007fU 
                                                         & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.wm_bypass_tb__DOT__rst) {
        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.wm_bypass_tb__DOT__dut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc)))))) {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.wm_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.wm_bypass_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc
                         , '#',32,((vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs1)))
            ? 1U : (((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open) 
                     & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd)) 
                        == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs1)))
                     ? 2U : 0U));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs2))))
            ? 1U : (((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open) 
                     & (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__mw_rd)) 
                        == vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs2))))
                     ? 2U : 0U));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__stall = 
        ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_memren) 
         & ((0U != (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rd)) 
            & (((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rd) 
                == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_rs2)) 
               | ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__d_rs1)))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__wb_data))
                    : vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__wb_data))
                : vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.wm_bypass_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                == vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                < vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               ^ vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               | vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               & vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               - vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               + vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__flush = 
        ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_pcsel) 
         | ((0x63U == (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_opcode)) 
            & ((4U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_funct3))
                ? ((2U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_funct3))
                    ? ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_funct3))
                        ? (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           >= vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                    : ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_funct3))
                        ? VL_GTES_III(32, vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                : ((~ ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_funct3) 
                       >> 1U)) & ((1U & (IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__dx_funct3))
                                   ? (vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                      != vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                   : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.wm_bypass_tb__DOT__dut__DOT__f_pc = ((IData)(vlSelfRef.wm_bypass_tb__DOT__dut__DOT__flush)
                                                    ? vlSelfRef.wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o
                                                    : vlSelfRef.wm_bypass_tb__DOT__dut__DOT__pc);
}

VL_ATTR_COLD bool Vwm_bypass_tb___024root___eval_phase__stl(Vwm_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___eval_phase__stl\n"); );
    Vwm_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vwm_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vwm_bypass_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vwm_bypass_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vwm_bypass_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwm_bypass_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vwm_bypass_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge wm_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge wm_bypass_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge wm_bypass_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vwm_bypass_tb___024root___ctor_var_reset(Vwm_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwm_bypass_tb___024root___ctor_var_reset\n"); );
    Vwm_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13076275238928126908ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9711060530796106007ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5790639892815040024ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13229185082637056067ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12102335949241628666ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6023671093719398580ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__wb_data__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13842708175344448238ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1708564284136245283ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6284065430144617419ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18422393953005065214ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11025365605294241001ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13142692180231428702ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7890409955433074270ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15043948643574081613ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2770646181221478340ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3236463671158988571ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5673426615869763326ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3996650367854579816ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18381400409042642975ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6704072930680979782ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7248212160910873832ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 6599373701021929553ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4784944842088675173ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12253227269018701520ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs2__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3558929439574624232ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 60025249246476405ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17139121887939745920ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3845873708268380050ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1451426374585389252ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15220764744082234958ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7992042899508749757ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_memwren__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6629699813927674800ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9484450328211293229ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1561123112568604582ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15633278091351308227ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6297181121355065898ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7860784560075206834ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8426751570082347853ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7292931030287019383ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6983264243945986693ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10290212426989230196ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8623408124336599476ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12927741281142223050ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2543444999454893063ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15763761685314429163ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_regwren__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17852507836528253752ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1388251634913656944ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17205805594121658851ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13725632059184958464ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13744369184488368920ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8979731336124472838ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15210192884876902692ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9454289354465288839ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12801019632345116008ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10505492082785187480ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_rd__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4600684044253790771ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__mw_regwren__VforceRHS0 = 0;
    vlSelf->wm_bypass_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9691494212504878378ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10259318223383156567ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11839080152305626247ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18041363599150825138ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2316159293942769033ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10069762106021198154ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8017071663796174747ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->wm_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13026994222939522750ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->wm_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12274042620662840686ull);
    }
    vlSelf->wm_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2527981897380199053ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5372402787740121873ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2213614011827744048ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3963857623787948564ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10127775087237974963ull);
    vlSelf->wm_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14728457479744911955ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->wm_bypass_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10335825145155163196ull);
    }
    vlSelf->wm_bypass_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12653605166752260450ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdlySet__wm_bypass_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__wm_bypass_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__wm_bypass_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__wm_bypass_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__wm_bypass_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__wm_bypass_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
