// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwx_bypass_tb.h for the primary calling header

#include "Vwx_bypass_tb__pch.h"

void Vwx_bypass_tb___024root___timing_ready(Vwx_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vwx_bypass_tb___024root___eval_static(Vwx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___eval_static\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.wx_bypass_tb__DOT__clk = 0U;
        vlSelfRef.wx_bypass_tb__DOT__rst = 1U;
        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__wx_bypass_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__wx_bypass_tb__DOT__rst__0 = 1U;
    Vwx_bypass_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vwx_bypass_tb___024root___eval_final(Vwx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___eval_final\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwx_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vwx_bypass_tb___024root___eval_phase__stl(Vwx_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vwx_bypass_tb___024root___eval_settle(Vwx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___eval_settle\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vwx_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/wx_bypass_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vwx_bypass_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vwx_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwx_bypass_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vwx_bypass_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vwx_bypass_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vwx_bypass_tb___024root___stl_sequent__TOP__0(Vwx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___stl_sequent__TOP__0\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wd_open 
        = (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_regwren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_regwren)) 
           & (0U != vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd))));
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs1 = 
        (0x0000001fU & ((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                         >> 0x0000000fU) & (- (IData)(
                                                      ((0x6fU 
                                                        != 
                                                        (0x0000007fU 
                                                         & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                       & ((0x37U 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                          & (0x17U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_regwren)) 
           & (0U != vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_regwren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_regwren)) 
           & (0U != vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs2 = 
        (0x0000001fU & ((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                         >> 0x00000014U) & (- (IData)(
                                                      ((0x23U 
                                                        == 
                                                        (0x0000007fU 
                                                         & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1))))
            ? 1U : (((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open) 
                     & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd)) 
                        == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1))))
                     ? 2U : 0U));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open) 
            & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd)) 
               == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2))))
            ? 1U : (((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open) 
                     & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd)) 
                        == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2))))
                     ? 2U : 0U));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__load_hazard 
        = ((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_memren)) 
            & (0U != vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd)))) 
           & (((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs1) 
               == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd))) 
              | ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs2) 
                 == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd)))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A = 
        (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1sel))
          ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_pc
          : ((1U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
              ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_bypass_data
              : ((2U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                  ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))
                  : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1data)))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mux_B = 
        ((1U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
          ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_bypass_data
          : ((2U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
              ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))
              : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2data))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B = 
        (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_immsel))
          ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_imm
          : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mux_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                                == vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                                < vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A, 
                                             (0x0000001fU 
                                              & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B))
                            : (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               >> (0x0000001fU & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)))
                        : ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               << (0x0000001fU & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B))
                            : (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               ^ vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)))
                    : ((2U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               | vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                            : (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B))
                        : ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               - vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                            : (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                               + vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B))))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__flush = 
        ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_pcsel) 
         | ((0x63U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_opcode)) 
            & ((4U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                ? ((2U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                    ? ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                        ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                           >= vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                    : ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                        ? VL_GTES_III(32, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                : ((~ ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3) 
                       >> 1U)) & ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                   ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                      != vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                                   : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.wx_bypass_tb__DOT__dut__DOT__f_pc = ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__flush)
                                                    ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o
                                                    : 0U);
}

VL_ATTR_COLD bool Vwx_bypass_tb___024root___eval_phase__stl(Vwx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___eval_phase__stl\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vwx_bypass_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vwx_bypass_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vwx_bypass_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vwx_bypass_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwx_bypass_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vwx_bypass_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge wx_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge wx_bypass_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge wx_bypass_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vwx_bypass_tb___024root___ctor_var_reset(Vwx_bypass_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root___ctor_var_reset\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9680855065061121935ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2584145151533722426ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17294371297369406567ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8373258045264030236ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__wb_data__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17345090933738082132ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7374656063891542074ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9674202784607471147ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4613645554032250164ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10981681992486791126ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18294434521820490746ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9882323778198190261ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11629608138533620687ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17512497609222028257ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7638607661553468445ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16536999925859725805ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7870571497625729671ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4613487453724565168ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10935523188505535195ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 14411301054835349263ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15942371167964496859ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5500690697482849752ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs2__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11822295286429855244ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rd__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 14646434241144468240ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 190768255234149858ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11721117078132050780ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18029389671799043426ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17535926202484760528ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_memren__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11961929589337871099ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5606873485414039597ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_regwren__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11557614778098271402ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10459215887075179030ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18377055908502379463ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12768865964409085334ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9208303266574714364ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17292504686154139660ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5096277604322884509ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1014415199150382716ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4850431010762166781ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mux_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8393119887808445732ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15568730464254168576ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16311501056790491020ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3715598224803093408ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6218494153168362617ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15549845197038759312ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15421687921842282437ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17144420656493085340ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2225580045887515001ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10941654645927948686ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4848117482875907924ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3847713952795322509ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8297329373967051778ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17803623508480963523ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6172410445728164219ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11869857940436985639ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1459875101498218011ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5060531881912659846ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11415714026461483812ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__mw_regwren__VforceRHS0 = 0;
    vlSelf->wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8816473516202043079ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9600398713008715363ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8180996897728522572ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12875629102995528080ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9250272646131143814ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18236422411850456142ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14137545253481220664ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->wx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 524130376975172963ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->wx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14334190186021608508ull);
    }
    vlSelf->wx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8782343019947294771ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16171926753216130059ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5503960715310497646ull);
    vlSelf->wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14061814318886986358ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->wx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14112134547760126430ull);
    }
    vlSelf->wx_bypass_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7668391101812947557ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__wx_bypass_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__wx_bypass_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
