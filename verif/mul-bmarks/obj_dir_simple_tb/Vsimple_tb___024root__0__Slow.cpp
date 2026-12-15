// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsimple_tb.h for the primary calling header

#include "Vsimple_tb__pch.h"

void Vsimple_tb___024root___timing_ready(Vsimple_tb___024root* vlSelf);

VL_ATTR_COLD void Vsimple_tb___024root___eval_static(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_static\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.simple_tb__DOT__clk = 0U;
        vlSelfRef.simple_tb__DOT__reset = 1U;
        vlSelfRef.simple_tb__DOT__starts = 0U;
        vlSelfRef.simple_tb__DOT__completions = 0U;
        vlSelfRef.simple_tb__DOT__mul_wait_cycles = 0U;
        vlSelfRef.simple_tb__DOT__total_cycles = 0U;
        vlSelfRef.simple_tb__DOT__mul_start_cycle = 0U;
        vlSelfRef.simple_tb__DOT__stalls = 0U;
        vlSelfRef.simple_tb__DOT__squashes = 0U;
        vlSelfRef.simple_tb__DOT__retired = 0U;
        vlSelfRef.simple_tb__DOT__measure_metrics = 1U;
        vlSelfRef.simple_tb__DOT__count = 0U;
        vlSelfRef.simple_tb__DOT__expected_muls = 0U;
        vlSelfRef.simple_tb__DOT__dx_empty = 1U;
        vlSelfRef.simple_tb__DOT__mem_bubble = 1U;
        vlSelfRef.simple_tb__DOT__wb_bubble = 1U;
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5008789606033882677ull);
        vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__stage = ""s;
        vlSelfRef.simple_tb__DOT__active_mul = 0xffffffffU;
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem = 0U;
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__memory_index = 0U;
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__store_row = 0U;
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__writing_back = 0U;
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__storing = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__VactTriggered[0U] = (8ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__reset__0 = 1U;
    vlSelfRef.__Vtrigprevexpr_h1bedf5cb__1 = 0U;
    Vsimple_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vsimple_tb___024root___eval_final(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_final\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsimple_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsimple_tb___024root___eval_phase__stl(Vsimple_tb___024root* vlSelf);

VL_ATTR_COLD void Vsimple_tb___024root___eval_settle(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_settle\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vsimple_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 13, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vsimple_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vsimple_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsimple_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vsimple_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vsimple_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vsimple_tb___024root___stl_sequent__TOP__0(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___stl_sequent__TOP__0\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ simple_tb__DOT__hut__DOT__bypass_rs1_sel;
    simple_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ simple_tb__DOT__hut__DOT__bypass_rs2_sel;
    simple_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    IData/*31:0*/ simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    CData/*1:0*/ __VcaseTableOut0;
    __VcaseTableOut0 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    // Body
    vlSelfRef.simple_tb__DOT__hut__DOT__c_mul_en = 0U;
    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.simple_tb__DOT__hut__DOT__c_mul_en = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res)));
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data;
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
              & (- (QData)((IData)((1U & vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q))))));
    __VcaseTableOut0 = (3U & (0x002aU >> ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                          << 1U)));
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = (1U & (IData)(__VcaseTableOut0));
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = (1U & ((IData)(__VcaseTableOut0) >> 1U));
    if (((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)) 
         | (1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)))) {
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = 1U;
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_11 = (0xfffff000U 
                                       & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.simple_tb__DOT__hut__DOT__d_imm = 
            ((- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                  >> 4U))))) & (((8U 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                  ? 
                                                 (((((0x00000ffeU 
                                                      & ((- (IData)(
                                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                     >> 0x0000001fU))) 
                                                         << 1U)) 
                                                     | (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                        >> 0x0000001fU)) 
                                                    << 0x00000014U) 
                                                   | ((((0x000001feU 
                                                         & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                            >> 0x0000000bU)) 
                                                        | (1U 
                                                           & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U))) 
                                                       << 0x0000000bU) 
                                                      | (0x000007feU 
                                                         & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                            >> 0x00000014U)))) 
                                                  & (- (IData)(
                                                               (7U 
                                                                == 
                                                                (7U 
                                                                 & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)))))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                   ? __VdfgRegularize_h6e95ff9d_0_4
                                                   : 
                                                  ((((- (IData)(
                                                                (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                 >> 0x0000001fU))) 
                                                     << 0x0000000dU) 
                                                    | ((((2U 
                                                          & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                             >> 0x0000001eU)) 
                                                         | (1U 
                                                            & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                               >> 7U))) 
                                                        << 0x0000000bU) 
                                                       | ((0x000007e0U 
                                                           & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)) 
                                                          | (0x0000001eU 
                                                             & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                >> 7U))))) 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == 
                                                                 (3U 
                                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))))) 
                                                & (- (IData)(
                                                             (1U 
                                                              & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                 >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_11);
            } else {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_11
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__pc = (vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc 
                                              & (- (IData)(
                                                           (1U 
                                                            & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))))));
    simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                 & ((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x0000000fU) 
                                                    & (- (IData)(
                                                                 ((0x6fU 
                                                                   != 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                                  & ((0x37U 
                                                                      != 
                                                                      (0x0000007fU 
                                                                       & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                                     & (0x17U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.simple_tb__DOT__hut__DOT__mul_result 
        = (((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
             ? (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                        >> 0x00000020U)) : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                             ? (IData)(
                                                       (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                        >> 0x00000020U))
                                             : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
           & (- (IData)((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q) 
                                  >> 2U))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m = (
                                                   (0x33U 
                                                    == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode)) 
                                                   & (1U 
                                                      == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct7)));
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__wb_data = (
                                                   (2U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel))
                                                     ? vlSelfRef.simple_tb__DOT__hut__DOT__mw_imm
                                                     : 
                                                    ((IData)(4U) 
                                                     + vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel))
                                                     ? vlSelfRef.simple_tb__DOT__hut__DOT__mw_data
                                                     : vlSelfRef.simple_tb__DOT__hut__DOT__mw_alu_res));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0U;
    simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.simple_tb__DOT__reset) {
        simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren) {
            simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                        ? simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                            ? (0x0000ffffU & simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                        ? simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.simple_tb__DOT__hut__DOT__pc) 
                        & (0x01000400U > ((IData)(3U) 
                                          + vlSelfRef.simple_tb__DOT__hut__DOT__pc)))))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__f_insn 
                = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__pc
                         , '#',32,((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                 & ((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000014U) 
                                                    & (- (IData)(
                                                                 ((0x23U 
                                                                   == 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                                  | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__mul_start = 
        ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o) 
             | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done))) 
         & ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                >> 2U)) & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m)));
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div = 
        (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
          >> 2U) & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m));
    simple_tb__DOT__hut__DOT__bypass_rs1_sel = ((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1) 
                                                  == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)) 
                                                 & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                 ? 1U
                                                 : 
                                                (2U 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1) 
                                                                == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)) 
                                                               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    simple_tb__DOT__hut__DOT__bypass_rs2_sel = ((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2) 
                                                  == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)) 
                                                 & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                 ? 1U
                                                 : 
                                                (2U 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2) 
                                                                == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)) 
                                                               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2)))));
    vlSelfRef.simple_tb__DOT__hut__DOT__div_start = 
        ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div_busy_o) 
             | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div_done))) 
         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div));
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold = (
                                                   (~ 
                                                    ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div)
                                                      ? (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div_done)
                                                      : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done))) 
                                                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.simple_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.simple_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble = 
        ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.simple_tb__DOT__hut__DOT__stall = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold) 
                                                 | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard));
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.simple_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1sel)
                                                  ? vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc
                                                  : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.simple_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_immsel)
                                                  ? vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm
                                                  : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.simple_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, vlSelfRef.simple_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.simple_tb__DOT__hut__DOT__flush = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_pcsel) 
                                                 | ((0x63U 
                                                     == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode)) 
                                                    & ((4U 
                                                        & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                        ? 
                                                       ((2U 
                                                         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                         ? 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                          ? 
                                                         (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                          >= vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                                                         : 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                          ? 
                                                         VL_GTES_III(32, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                                                        : 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                                          >> 1U)) 
                                                        & ((1U 
                                                            & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                            ? 
                                                           (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                            != vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                            : 
                                                           (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                            == vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m)
                                                  ? 
                                                 ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div)
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                    ? vlSelfRef.simple_tb__DOT__hut__DOT__div_rem
                                                    : vlSelfRef.simple_tb__DOT__hut__DOT__div_quo)
                                                   : vlSelfRef.simple_tb__DOT__hut__DOT__mul_result)
                                                  : 
                                                 ((0x63U 
                                                   == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode))
                                                   ? 
                                                  (vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                                                   + vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm)
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                    ? 
                                                   ((- (IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel) 
                                                                    >> 1U))))) 
                                                    & (((1U 
                                                         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                         : 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                       & (- (IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel) 
                                                                         >> 2U)))))))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, 
                                                                     (0x0000001fU 
                                                                      & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       >> 
                                                       (0x0000001fU 
                                                        & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       << 
                                                       (0x0000001fU 
                                                        & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       ^ vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       | vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       - vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       + vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__f_pc = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)
                                                 ? vlSelfRef.simple_tb__DOT__hut__DOT__e_res
                                                 : vlSelfRef.simple_tb__DOT__hut__DOT__pc);
}

VL_ATTR_COLD bool Vsimple_tb___024root___eval_phase__stl(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_phase__stl\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vsimple_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vsimple_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vsimple_tb___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vsimple_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsimple_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vsimple_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge simple_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge simple_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge simple_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( (~ simple_tb.reset))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsimple_tb___024root___ctor_var_reset(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___ctor_var_reset\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13488538474909232204ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__expected[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10980173444302485495ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__address[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6007306312948064787ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__is_mul[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__is_load[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__is_store[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->simple_tb__DOT__model_regs[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10933917711869003901ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__model_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14212137888586801192ull);
    }
    vlSelf->simple_tb__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->simple_tb__DOT__hut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3267458442547884962ull);
    vlSelf->simple_tb__DOT__hut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3581874403807647834ull);
    vlSelf->simple_tb__DOT__hut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 451473578130097365ull);
    vlSelf->simple_tb__DOT__hut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3412619586236109414ull);
    vlSelf->simple_tb__DOT__hut__DOT__load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5731737486325298717ull);
    vlSelf->simple_tb__DOT__hut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17211074632282655280ull);
    vlSelf->simple_tb__DOT__hut__DOT__bypass_rs1_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 759953821809580151ull);
    vlSelf->simple_tb__DOT__hut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10926700287966302530ull);
    vlSelf->simple_tb__DOT__hut__DOT__c_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12181626802322064426ull);
    vlSelf->simple_tb__DOT__hut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11003507641296482645ull);
    vlSelf->simple_tb__DOT__hut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5674670310671669136ull);
    vlSelf->simple_tb__DOT__hut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3641895089316001956ull);
    vlSelf->simple_tb__DOT__hut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16988713726542752989ull);
    vlSelf->simple_tb__DOT__hut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2125122907673807736ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14866847513794102792ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10871308100376053998ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 17327210970742060383ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16883309156133283864ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4911421708845444394ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2653736326586959254ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 3085615598090036029ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15377784971239298736ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_mul_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15498194006041785534ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7781289822649202593ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18073574867543701910ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 985245209055901562ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1762673448425353075ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7651734544496538559ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17659459416814766899ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2377679691392567467ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4822448680804918860ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18126214267861944511ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11708718370550728512ull);
    vlSelf->simple_tb__DOT__hut__DOT__alu_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7153117870986774871ull);
    vlSelf->simple_tb__DOT__hut__DOT__alu_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8899268230477562237ull);
    vlSelf->simple_tb__DOT__hut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7348692807873435384ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_hold = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6665691411645030878ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_bubble = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15556442572893409141ull);
    vlSelf->simple_tb__DOT__hut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14492177122761484721ull);
    vlSelf->simple_tb__DOT__hut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9311457049600796784ull);
    vlSelf->simple_tb__DOT__hut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10090005450251204245ull);
    vlSelf->simple_tb__DOT__hut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1762054039395615191ull);
    vlSelf->simple_tb__DOT__hut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10414591827617982790ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_is_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10630671463935102120ull);
    vlSelf->simple_tb__DOT__hut__DOT__dx_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3917970598248501915ull);
    vlSelf->simple_tb__DOT__hut__DOT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11743337889453509053ull);
    vlSelf->simple_tb__DOT__hut__DOT__mul_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6573338058716581233ull);
    vlSelf->simple_tb__DOT__hut__DOT__mul_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7294773431979433110ull);
    vlSelf->simple_tb__DOT__hut__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5973544929529328905ull);
    vlSelf->simple_tb__DOT__hut__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8856855398880530284ull);
    vlSelf->simple_tb__DOT__hut__DOT__div_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18403723435584927628ull);
    vlSelf->simple_tb__DOT__hut__DOT__mul_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8289541682639643038ull);
    vlSelf->simple_tb__DOT__hut__DOT__div_quo = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6289388093834216985ull);
    vlSelf->simple_tb__DOT__hut__DOT__div_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7325483870719525620ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12819154328279278267ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12847598515903717244ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7216948985540308295ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13389543134652058149ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7069803351189616318ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8176031047283537088ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5159638537999680290ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8625412748886250564ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4014605729869128819ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12041301787921409377ull);
    vlSelf->simple_tb__DOT__hut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18341970534454758017ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13858929994069336025ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11304590566583677629ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11685113374233131366ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7779654095484824624ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11298631730065534404ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1854055937382096004ull);
    vlSelf->simple_tb__DOT__hut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4334880269487797278ull);
    vlSelf->simple_tb__DOT__hut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1841189173057407785ull);
    vlSelf->simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15076710821014629312ull);
    vlSelf->simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5428042312197856203ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5240233695461838810ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14968108935684889707ull);
    }
    vlSelf->simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9840312303780632945ull);
    vlSelf->simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3244961055600458674ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->simple_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12271960852931732997ull);
    }
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18169786593947596892ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17539298018314799380ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__div3_reg = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 11644149445299581162ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__part_rem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 100997023940584691ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__qd_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5613526448763191174ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__iter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2556478919925959956ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__quo_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2018014078705139758ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__rem_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6034411851501082055ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15666861655428328695ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10297659141680138391ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11206567371111844043ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__s1 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 1144156639426472062ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__s2 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 1855991154620021216ull);
    vlSelf->simple_tb__DOT__hut__DOT__div1__DOT__s3 = VL_SCOPED_RAND_RESET_Q(35, __VscopeHash, 14969047970758354030ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15577229467425324763ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11442687839828332735ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1828277366137316984ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1572821463920518693ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 17076309564206239071ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10501324725393019608ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14145007272061549584ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2545330496004734170ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14637271090957240738ull);
    vlSelf->simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16167690456514976227ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__Vdly__simple_tb__DOT__hut__DOT__div1__DOT__iter = 0;
    vlSelf->__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__simple_tb__DOT__reset__0 = 0;
    vlSelf->__Vtrigprevexpr_h1bedf5cb__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
