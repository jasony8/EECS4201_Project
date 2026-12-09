// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcontrol_mul_tb.h for the primary calling header

#include "Vcontrol_mul_tb__pch.h"

VlCoroutine Vcontrol_mul_tb___024root___eval_initial__TOP__Vtiming__0(Vcontrol_mul_tb___024root* vlSelf);

void Vcontrol_mul_tb___024root___eval_initial(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval_initial\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcontrol_mul_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VlCoroutine Vcontrol_mul_tb___024root___eval_initial__TOP__Vtiming__0(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error = 0U;
    vlSelfRef.control_mul_tb__DOT__opcode_i = 0x33U;
    vlSelfRef.control_mul_tb__DOT__funct7_i = 0U;
    vlSelfRef.control_mul_tb__DOT__funct3_i = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 
                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U & (((IData)(vlSelfRef.control_mul_tb__DOT__mul_en_o) 
                | (~ (IData)(vlSelfRef.control_mul_tb__DOT__regwren_o))) 
               | (0U != (IData)(vlSelfRef.control_mul_tb__DOT__alusel_o))))) {
        VL_WRITEF_NX("Test case 1 failed: Normal ALU operation (ADD)\n",0);
        vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error 
            = ((IData)(1U) + vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error);
    } else {
        VL_WRITEF_NX("Test case 1 passed: Normal ALU operation (ADD)\n",0);
    }
    vlSelfRef.control_mul_tb__DOT__opcode_i = 0x33U;
    vlSelfRef.control_mul_tb__DOT__funct7_i = 0x20U;
    vlSelfRef.control_mul_tb__DOT__funct3_i = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 
                                         65);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U & (((IData)(vlSelfRef.control_mul_tb__DOT__mul_en_o) 
                | (~ (IData)(vlSelfRef.control_mul_tb__DOT__regwren_o))) 
               | (1U != (IData)(vlSelfRef.control_mul_tb__DOT__alusel_o))))) {
        VL_WRITEF_NX("Test 2 failed: SUB\n",0);
        vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error 
            = ((IData)(1U) + vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error);
    } else {
        VL_WRITEF_NX("Test 2 passed: SUB\n",0);
    }
    vlSelfRef.control_mul_tb__DOT__opcode_i = 0x33U;
    vlSelfRef.control_mul_tb__DOT__funct7_i = 1U;
    vlSelfRef.control_mul_tb__DOT__funct3_i = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 
                                         79);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U & ((((~ (IData)(vlSelfRef.control_mul_tb__DOT__mul_en_o)) 
                 | (0U != (IData)(vlSelfRef.control_mul_tb__DOT__mul_op_o))) 
                | (0x0fU != (IData)(vlSelfRef.control_mul_tb__DOT__alusel_o))) 
               | (~ (IData)(vlSelfRef.control_mul_tb__DOT__regwren_o))))) {
        VL_WRITEF_NX("Test case 3 failed: MUL operation\n",0);
        vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error 
            = ((IData)(1U) + vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error);
    } else {
        VL_WRITEF_NX("Test case 3 passed: MUL operation\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 
                                         87);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U == vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error)) {
        VL_WRITEF_NX("All test cases passed.\n",0);
    } else {
        VL_WRITEF_NX("%0d test cases failed.\n",1, '~',32,vlSelfRef.control_mul_tb__DOT__unnamedblk1__DOT__error);
    }
    VL_FINISH_MT("/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 93, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

bool Vcontrol_mul_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___trigger_anySet__act\n"); );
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

void Vcontrol_mul_tb___024root___act_sequent__TOP__0(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___act_sequent__TOP__0\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.control_mul_tb__DOT__rs1sel_o = 0U;
    vlSelfRef.control_mul_tb__DOT__rs2sel_o = 0U;
    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
    vlSelfRef.control_mul_tb__DOT__mul_en_o = 0U;
    vlSelfRef.control_mul_tb__DOT__regwren_o = 0U;
    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
    if ((0x00000040U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
        if ((0x00000020U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
            if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                          >> 4U)))) {
                if ((8U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                                vlSelfRef.control_mul_tb__DOT__rs1sel_o = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                                     >> 2U)))) {
                    if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            vlSelfRef.control_mul_tb__DOT__rs1sel_o = 0U;
                        }
                    }
                }
                if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            vlSelfRef.control_mul_tb__DOT__regwren_o = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            } else if ((8U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            vlSelfRef.control_mul_tb__DOT__wbsel_o = 2U;
                            vlSelfRef.control_mul_tb__DOT__alusel_o = 0U;
                        } else {
                            vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                            vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                        }
                    } else {
                        vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                        vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                    }
                } else {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                }
            } else if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        vlSelfRef.control_mul_tb__DOT__wbsel_o = 2U;
                        vlSelfRef.control_mul_tb__DOT__alusel_o = 0U;
                    } else {
                        vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                        vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                    }
                } else {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                }
            } else if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((1U & (~ (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i)))) {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                }
                vlSelfRef.control_mul_tb__DOT__alusel_o 
                    = ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            }
        } else {
            vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
            vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
        }
    } else {
        if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                      >> 5U)))) {
            if ((0x00000010U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                                vlSelfRef.control_mul_tb__DOT__rs1sel_o = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
            if ((0x00000010U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((8U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                } else if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        vlSelfRef.control_mul_tb__DOT__wbsel_o 
                            = ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))
                                ? 3U : 0U);
                        if ((1U & (~ (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i)))) {
                            vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                        }
                    } else {
                        vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                        vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                    }
                } else {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            if ((1U == (IData)(vlSelfRef.control_mul_tb__DOT__funct7_i))) {
                                if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))) {
                                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                                }
                            } else {
                                vlSelfRef.control_mul_tb__DOT__alusel_o 
                                    = ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                        ? ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                            ? ((1U 
                                                & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                ? 2U
                                                : 3U)
                                            : ((1U 
                                                & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                ? (
                                                   (0x20U 
                                                    == (IData)(vlSelfRef.control_mul_tb__DOT__funct7_i))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                            ? ((1U 
                                                & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                ? 9U
                                                : 8U)
                                            : ((1U 
                                                & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == (IData)(vlSelfRef.control_mul_tb__DOT__funct7_i))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                        }
                    } else {
                        vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                                vlSelfRef.control_mul_tb__DOT__regwren_o = 1U;
                            }
                        }
                    } else if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            vlSelfRef.control_mul_tb__DOT__regwren_o = 1U;
                            if ((1U == (IData)(vlSelfRef.control_mul_tb__DOT__funct7_i))) {
                                if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))) {
                                    vlSelfRef.control_mul_tb__DOT__regwren_o = 0U;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((8U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                } else if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                } else if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((1U & (~ (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i)))) {
                        vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    }
                    vlSelfRef.control_mul_tb__DOT__alusel_o 
                        = ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                }
                if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                              >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                                vlSelfRef.control_mul_tb__DOT__regwren_o = 0U;
                            }
                        }
                    }
                }
            }
        } else if ((0x00000010U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
            if ((8U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            } else if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o 
                    = ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))
                        ? ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((1U & (~ (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i)))) {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                }
                vlSelfRef.control_mul_tb__DOT__alusel_o 
                    = ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))
                        ? ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                            ? ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                ? ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                    ? 2U : 3U) : ((1U 
                                                   & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                   ? 
                                                  ((0x20U 
                                                    == (IData)(vlSelfRef.control_mul_tb__DOT__funct7_i))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                ? ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                    ? 9U : 8U) : ((1U 
                                                   & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            }
            if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                          >> 3U)))) {
                if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        vlSelfRef.control_mul_tb__DOT__regwren_o = 1U;
                    }
                }
            }
        } else {
            if ((8U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            } else if ((4U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            } else if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 1U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0U;
                } else {
                    vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                    vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
                }
            } else {
                vlSelfRef.control_mul_tb__DOT__wbsel_o = 0U;
                vlSelfRef.control_mul_tb__DOT__alusel_o = 0x0fU;
            }
            if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                          >> 3U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                              >> 2U)))) {
                    if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                        if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            vlSelfRef.control_mul_tb__DOT__regwren_o = 1U;
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.control_mul_tb__DOT__mul_op_o = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                  >> 6U)))) {
        if ((0x00000020U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
            if ((0x00000010U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                              >> 3U)))) {
                    if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__opcode_i) 
                                  >> 2U)))) {
                        if ((2U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                            if ((1U & (IData)(vlSelfRef.control_mul_tb__DOT__opcode_i))) {
                                vlSelfRef.control_mul_tb__DOT__rs2sel_o = 0U;
                                if ((1U == (IData)(vlSelfRef.control_mul_tb__DOT__funct7_i))) {
                                    vlSelfRef.control_mul_tb__DOT__mul_en_o 
                                        = (1U & (~ 
                                                 ((IData)(vlSelfRef.control_mul_tb__DOT__funct3_i) 
                                                  >> 2U)));
                                    if ((1U & (~ ((IData)(vlSelfRef.control_mul_tb__DOT__funct3_i) 
                                                  >> 2U)))) {
                                        vlSelfRef.control_mul_tb__DOT__mul_op_o 
                                            = ((2U 
                                                & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                    ? 3U
                                                    : 2U)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelfRef.control_mul_tb__DOT__funct3_i))
                                                    ? 1U
                                                    : 0U));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void Vcontrol_mul_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcontrol_mul_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcontrol_mul_tb___024root___eval_phase__act(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval_phase__act\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vcontrol_mul_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcontrol_mul_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcontrol_mul_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcontrol_mul_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                Vcontrol_mul_tb___024root___act_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[3U] = 1U;
            }
        }
    }
    return (__VactExecute);
}

bool Vcontrol_mul_tb___024root___eval_phase__inact(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval_phase__inact\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcontrol_mul_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcontrol_mul_tb___024root___eval_phase__nba(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval_phase__nba\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcontrol_mul_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vcontrol_mul_tb___024root___act_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[4U] = 1U;
            }
        }
        Vcontrol_mul_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcontrol_mul_tb___024root___eval(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcontrol_mul_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcontrol_mul_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/control_mul_tb.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcontrol_mul_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcontrol_mul_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcontrol_mul_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vcontrol_mul_tb___024root___eval_debug_assertions(Vcontrol_mul_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_mul_tb___024root___eval_debug_assertions\n"); );
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
