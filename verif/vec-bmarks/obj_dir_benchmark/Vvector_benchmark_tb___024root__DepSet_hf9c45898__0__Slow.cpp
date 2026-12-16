// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_benchmark_tb.h for the primary calling header

#include "Vvector_benchmark_tb__pch.h"
#include "Vvector_benchmark_tb___024root.h"

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_static__TOP(Vvector_benchmark_tb___024root* vlSelf);

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_static(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_static\n"); );
    // Body
    Vvector_benchmark_tb___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_static__TOP(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->vector_benchmark_tb__DOT__clk = 0U;
    vlSelf->vector_benchmark_tb__DOT__rst = 1U;
    vlSelf->vector_benchmark_tb__DOT__reset_cycles = 0U;
    vlSelf->vector_benchmark_tb__DOT__benchmark_cycles = 0U;
    vlSelf->vector_benchmark_tb__DOT__completion_delay = 0U;
    vlSelf->vector_benchmark_tb__DOT__completion_seen = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x1000000U;
}

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_final(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__stl(Vvector_benchmark_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vvector_benchmark_tb___024root___eval_phase__stl(Vvector_benchmark_tb___024root* vlSelf);

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_settle(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vvector_benchmark_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("vector_benchmark_tb.sv", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vvector_benchmark_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__stl(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

extern const VlUnpacked<CData/*0:0*/, 8> Vvector_benchmark_tb__ConstPool__TABLE_h0c78a77f_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vvector_benchmark_tb__ConstPool__TABLE_h7bcf9e17_0;

VL_ATTR_COLD void Vvector_benchmark_tb___024root___stl_sequent__TOP__0(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___stl_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__alu_A;
    vector_benchmark_tb__DOT__hut__DOT__alu_A = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__alu_B;
    vector_benchmark_tb__DOT__hut__DOT__alu_B = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__alu_res;
    vector_benchmark_tb__DOT__hut__DOT__alu_res = 0;
    CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel;
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel;
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    QData/*34:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0;
    vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    CData/*2:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
    if ((0x40U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
        if ((0x20U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
            if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                                = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                >> 0x1fU))) 
                                    << 0x15U) | ((0x100000U 
                                                  & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0xbU)) 
                                                 | ((0xff000U 
                                                     & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn) 
                                                    | ((0x800U 
                                                        & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                           >> 9U)) 
                                                       | (0x7feU 
                                                          & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                             >> 0x14U))))));
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        }
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
            } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                            >> 0x14U));
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
            } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x1fU))) 
                            << 0xdU) | ((0x1000U & 
                                         (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                          >> 0x13U)) 
                                        | ((0x800U 
                                            & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                               << 4U)) 
                                           | ((0x7e0U 
                                               & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x14U)) 
                                              | (0x1eU 
                                                 & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                    >> 7U))))));
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 1U;
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    }
                } else {
                    if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 0U;
                            }
                        }
                    }
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    }
                }
            }
        } else {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
        }
    } else {
        if ((0x20U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
            if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                                = (0xfffff000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn);
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 3U;
                        } else {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        }
                        if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        }
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x19U))) {
                                if ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                                }
                            } else {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x2000U 
                                            & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x19U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x2000U 
                                            & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x19U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        }
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                }
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x19U))) {
                                if ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U))));
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                    if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
            if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                            = (0xfffff000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn);
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
            } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x14U));
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel 
                        = ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                            ? ((0x2000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                ? ((0x1000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x1000U 
                                                   & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x19U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x2000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                ? ((0x1000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x1000U 
                                                   & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)));
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
        } else {
            if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x14U));
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(1U) << (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x18U) | ((0xff0000U & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                                               << 0x10U)) 
                                 | ((0xff00U & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                                                << 8U)) 
                                    | (0xffU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(3U) << (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x10U) | (0xffffU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(0xfU) << (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q)
               ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q
               : 0ULL));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__final_product 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q)
            ? (1ULL + (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator))
            : vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator);
    __Vtableidx1 = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = Vvector_benchmark_tb__ConstPool__TABLE_h0c78a77f_0
        [__Vtableidx1];
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = Vvector_benchmark_tb__ConstPool__TABLE_h7bcf9e17_0
        [__Vtableidx1];
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1 
        = ((((0x6fU != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
             & (0x37U != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) 
            & (0x17U != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)))
            ? (0x1fU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                        >> 0xfU)) : 0U);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2 
        = ((((0x23U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
             | (0x63U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) 
            | (0x33U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)))
            ? (0x1fU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                        >> 0x14U)) : 0U);
    vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
        = (((QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
            << 2U) | (QData)((IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                      >> 0x1eU))));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode)) 
           & (1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct7)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_imm
                : ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel))
                    ? ((IData)(4U) + vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_pc)
                    : 0U)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data 
        = ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_imm
                : ((IData)(4U) + vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_pc))
            : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_data
                : vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_alu_res));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = 0U;
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc = 0U;
        vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc;
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memren) {
            vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
                             - (IData)(0x1000000U)) 
                            >> 2U))];
        }
    }
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc) 
                          & (0x1001000U > ((IData)(3U) 
                                           + vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc))))) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc 
                         - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
        VL_WRITEF("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",
                  32,vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc,
                  32,VL_SHIFTR_III(32,32,32, (vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc 
                                              - (IData)(0x1000000U)), 2U));
    }
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o = 0U;
    } else if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memren) {
        vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                            VL_SHIFTL_III(32,32,32, 
                                          (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res), 3U));
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o 
            = ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                    ? vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                        ? (0xffffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0xffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                    ? vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                        ? (((- (IData)((1U & (vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0xfU)))) 
                            << 0x10U) | (0xffffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0xffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1) 
                  == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd)) 
                 | ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2) 
                    == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd)))));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x7ffffffffULL & (vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
                             - (QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x7ffffffffULL & (vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
                             - ((QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                << 1U)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x7ffffffffULL & (vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
                             - vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_start 
        = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv) 
           & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3) 
              >> 2U));
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open) 
            & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd) 
               == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1)))
            ? 1U : (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open) 
                     & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd) 
                        == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1)))
                     ? 2U : 0U));
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open) 
            & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd) 
               == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2)))
            ? 1U : (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open) 
                     & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd) 
                        == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2)))
                     ? 2U : 0U));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_next 
        = ((1U & (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3 
                          >> 0x22U))) ? ((1U & (IData)(
                                                       (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 
                                                        >> 0x22U)))
                                          ? ((1U & (IData)(
                                                           (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1 
                                                            >> 0x22U)))
                                              ? ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem 
                                                  << 2U) 
                                                 | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                    >> 0x1eU))
                                              : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1))
                                          : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2))
            : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_start 
        = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold 
        = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div)
                ? (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done)
                : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done))) 
           & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data
                : vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1data));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data
                : vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2data));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble 
        = ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
           & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc_en 
        = (1U & (~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard) 
                    | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold))));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x1fU));
    vector_benchmark_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1sel)
                                                  ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc
                                                  : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x1fU));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mux_B 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data;
    vector_benchmark_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_immsel)
                                                  ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm
                                                  : vlSelf->vector_benchmark_tb__DOT__hut__DOT__mux_B);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken = 0U;
    if ((0x63U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode))) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken 
            = ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                    ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                        ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                           >= vector_benchmark_tb__DOT__hut__DOT__alu_B)
                        : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                           < vector_benchmark_tb__DOT__hut__DOT__alu_B))
                    : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                        ? VL_GTES_III(32, vector_benchmark_tb__DOT__hut__DOT__alu_A, vector_benchmark_tb__DOT__hut__DOT__alu_B)
                        : VL_LTS_III(32, vector_benchmark_tb__DOT__hut__DOT__alu_A, vector_benchmark_tb__DOT__hut__DOT__alu_B)))
                : ((1U & (~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3) 
                             >> 1U))) && ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                                           ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                                              != vector_benchmark_tb__DOT__hut__DOT__alu_B)
                                           : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                                              == vector_benchmark_tb__DOT__hut__DOT__alu_B))));
        vector_benchmark_tb__DOT__hut__DOT__alu_res 
            = (vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc 
               + vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm);
    } else {
        vector_benchmark_tb__DOT__hut__DOT__alu_res 
            = ((8U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                ? ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                    ? 0U : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                             ? 0U : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                                      ? ((vector_benchmark_tb__DOT__hut__DOT__alu_A 
                                          < vector_benchmark_tb__DOT__hut__DOT__alu_B)
                                          ? 1U : 0U)
                                      : (VL_LTS_III(32, vector_benchmark_tb__DOT__hut__DOT__alu_A, vector_benchmark_tb__DOT__hut__DOT__alu_B)
                                          ? 1U : 0U))))
                : ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vector_benchmark_tb__DOT__hut__DOT__alu_A, 
                                             (0x1fU 
                                              & vector_benchmark_tb__DOT__hut__DOT__alu_B))
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               >> (0x1fU & vector_benchmark_tb__DOT__hut__DOT__alu_B)))
                        : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               << (0x1fU & vector_benchmark_tb__DOT__hut__DOT__alu_B))
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               ^ vector_benchmark_tb__DOT__hut__DOT__alu_B)))
                    : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               | vector_benchmark_tb__DOT__hut__DOT__alu_B)
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               & vector_benchmark_tb__DOT__hut__DOT__alu_B))
                        : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               - vector_benchmark_tb__DOT__hut__DOT__alu_B)
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               + vector_benchmark_tb__DOT__hut__DOT__alu_B)))));
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode)) 
              & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_res 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv)
            ? ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div)
                ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                    ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_rem
                    : vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_quo)
                : ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                    ? 0U : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                             ? (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                        >> 0x20U)) : 
                            ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                              ? (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                         >> 0x20U))
                              : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q)))))
            : vector_benchmark_tb__DOT__hut__DOT__alu_res);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_pc 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush)
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_res
            : vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc);
}

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_stl(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_triggers__stl(Vvector_benchmark_tb___024root* vlSelf);

VL_ATTR_COLD bool Vvector_benchmark_tb___024root___eval_phase__stl(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vvector_benchmark_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vvector_benchmark_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__act(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge vector_benchmark_tb.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge vector_benchmark_tb.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge vector_benchmark_tb.clk or posedge vector_benchmark_tb.rst)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__nba(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge vector_benchmark_tb.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge vector_benchmark_tb.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge vector_benchmark_tb.clk or posedge vector_benchmark_tb.rst)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_benchmark_tb___024root___ctor_var_reset(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->vector_benchmark_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__reset_cycles = 0;
    vlSelf->vector_benchmark_tb__DOT__benchmark_cycles = 0;
    vlSelf->vector_benchmark_tb__DOT__completion_delay = 0;
    vlSelf->vector_benchmark_tb__DOT__completion_seen = 0;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc_en = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1 = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2 = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode = VL_RAND_RESET_I(7);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1 = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2 = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct7 = VL_RAND_RESET_I(7);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3 = VL_RAND_RESET_I(3);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memwren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_regwren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_wbsel = VL_RAND_RESET_I(2);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel = VL_RAND_RESET_I(4);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1sel = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_immsel = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pcsel = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mux_B = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_res = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = VL_RAND_RESET_I(2);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = VL_RAND_RESET_I(4);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_start = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_busy_o = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_start = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_busy_o = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_quo = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_rem = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_imm = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3 = VL_RAND_RESET_I(3);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_regwren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memwren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel = VL_RAND_RESET_I(2);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_alu_res = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_imm = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel = VL_RAND_RESET_I(2);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd = VL_RAND_RESET_I(5);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_regwren = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = VL_RAND_RESET_I(3);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = VL_RAND_RESET_Q(64);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = VL_RAND_RESET_Q(64);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = VL_RAND_RESET_I(6);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator = VL_RAND_RESET_Q(64);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__final_product = VL_RAND_RESET_Q(64);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q = VL_RAND_RESET_Q(64);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_RAND_RESET_Q(34);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter = VL_RAND_RESET_I(4);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1 = VL_RAND_RESET_Q(35);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 = VL_RAND_RESET_Q(35);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3 = VL_RAND_RESET_Q(35);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_next = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_RAND_RESET_I(32);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_RAND_RESET_I(1);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__vector_benchmark_tb__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter = VL_RAND_RESET_I(4);
    vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = VL_RAND_RESET_I(32);
    vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__rst__0 = VL_RAND_RESET_I(1);
}
