// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtemplate_tb.h for the primary calling header

#include "Vtemplate_tb__pch.h"

VlCoroutine Vtemplate_tb___024root___eval_initial__TOP__Vtiming__0(Vtemplate_tb___024root* vlSelf);
VlCoroutine Vtemplate_tb___024root___eval_initial__TOP__Vtiming__1(Vtemplate_tb___024root* vlSelf);

void Vtemplate_tb___024root___eval_initial(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_initial\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("template_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
        (void)VL_SYSTEM_II(0x64617465U);
        vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceRHS0 = 0x01000000U;
        vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.touch();
        vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceRHS1 = 0x01000004U;
        vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.touch();
        vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceRHS0 = 0x00700093U;
        vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.touch();
        vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceRHS1 = 0x00900113U;
        vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.touch();
        vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceRHS0 = 1U;
        vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceVec.touch();
        vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceRHS0 = 1U;
        vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.touch();
    }
    Vtemplate_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtemplate_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtemplate_tb___024root____VbeforeTrig_ha854e4c8__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription);
void Vtemplate_tb___024root____VbeforeTrig_h6afab870__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription);
void Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription);
void Vtemplate_tb___024root____VbeforeTrig_heee188fc__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtemplate_tb___024root___eval_initial__TOP__Vtiming__0(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ template_tb__DOT__unnamedblk1__DOT__i;
    template_tb__DOT__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ template_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    template_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    while (vlSelfRef.template_tb__DOT__rst) {
        Vtemplate_tb___024root____VbeforeTrig_ha854e4c8__0(vlSelf, 
                                                           "@( (~ template_tb.rst))");
        co_await vlSelfRef.__VtrigSched_ha854e4c8__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (~ template_tb.rst))", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                             152);
    }
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                         153);
    if (VL_UNLIKELY((((((0U != vlSelfRef.template_tb__DOT__dut__DOT__d_pc) 
                        | (0x00000013U != vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                       | (0U != vlSelfRef.template_tb__DOT__dut__DOT__dx_pc)) 
                      | (0x00000013U != vlSelfRef.template_tb__DOT__dut__DOT__dx_insn))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:156: Assertion failed in %m: FAIL : reset\n",3, 'M',vlSymsp->name(),"template_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 156, "", false);
    }
    template_tb__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 4U, template_tb__DOT__unnamedblk1__DOT__i)) {
        Vtemplate_tb___024root____VbeforeTrig_h6afab870__0(vlSelf, 
                                                           "@(negedge template_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h6afab870__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge template_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                             161);
        if (VL_UNLIKELY((((vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)) 
                           != ((IData)(0x01000000U) 
                               + (template_tb__DOT__unnamedblk1__DOT__i 
                                  << 2U))) | (vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__f_insn)) 
                                              != vlSelfRef.template_tb__DOT__FD_SEQ
                                              [(3U 
                                                & template_tb__DOT__unnamedblk1__DOT__i)]))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:164: Assertion failed in %m: FAIL: fetch at instruction %0d\n",4, 'M',vlSymsp->name(),"template_tb.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,template_tb__DOT__unnamedblk1__DOT__i);
            VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 164, "", false);
        }
        Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(vlSelf, 
                                                           "@(posedge template_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h6afab7a1__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge template_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                             166);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                             167);
        if (VL_UNLIKELY((((vlSelfRef.template_tb__DOT__dut__DOT__d_pc 
                           != ((IData)(0x01000000U) 
                               + (template_tb__DOT__unnamedblk1__DOT__i 
                                  << 2U))) | (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                              != vlSelfRef.template_tb__DOT__FD_SEQ
                                              [(3U 
                                                & template_tb__DOT__unnamedblk1__DOT__i)]))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:170: Assertion failed in %m: FAIL: F/D capture at instruction %0d\n",4, 'M',vlSymsp->name(),"template_tb.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,template_tb__DOT__unnamedblk1__DOT__i);
            VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 170, "", false);
        }
        if ((0U == template_tb__DOT__unnamedblk1__DOT__i)) {
            if (VL_UNLIKELY((((0U != vlSelfRef.template_tb__DOT__dut__DOT__dx_pc) 
                              | (0x00000013U != vlSelfRef.template_tb__DOT__dut__DOT__dx_insn))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:174: Assertion failed in %m: FAIL: initial D/X bubble\n",3, 'M',vlSymsp->name(),"template_tb.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 174, "", false);
            }
        } else if (VL_UNLIKELY((((vlSelfRef.template_tb__DOT__dut__DOT__dx_pc 
                                  != ((IData)(0x01000000U) 
                                      + ((template_tb__DOT__unnamedblk1__DOT__i 
                                          - (IData)(1U)) 
                                         << 2U))) | 
                                 (vlSelfRef.template_tb__DOT__dut__DOT__dx_insn 
                                  != vlSelfRef.template_tb__DOT__FD_SEQ
                                  [(3U & (template_tb__DOT__unnamedblk1__DOT__i 
                                          - (IData)(1U)))]))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:177: Assertion failed in %m: FAIL: D/X instruction %0d\n",4, 'M',vlSymsp->name(),"template_tb.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,(template_tb__DOT__unnamedblk1__DOT__i 
                                   - (IData)(1U)));
            VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 177, "", false);
        }
        template_tb__DOT__unnamedblk1__DOT__i = ((IData)(1U) 
                                                 + template_tb__DOT__unnamedblk1__DOT__i);
    }
    vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceRHS0 = 0x01000000U;
    vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.addForce(0U, 0x0000001fU, 
                                                                 &(vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceRHS0), 0U);
    vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceRHS0 = 0x00700093U;
    vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.addForce(0U, 0x0000001fU, 
                                                                     &(vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceRHS0), 0U);
    Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(vlSelf, 
                                                       "@(posedge template_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h6afab7a1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge template_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                         185);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                         186);
    if (VL_UNLIKELY((((((0x01000000U != vlSelfRef.template_tb__DOT__dut__DOT__d_pc) 
                        | (0x00700093U != vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                       | (0x0100000cU != vlSelfRef.template_tb__DOT__dut__DOT__dx_pc)) 
                      | (0x02800213U != vlSelfRef.template_tb__DOT__dut__DOT__dx_insn))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:189: Assertion failed in %m: FAIL: fourth D/X capture\n",3, 'M',vlSymsp->name(),"template_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 189, "", false);
    }
    vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceRHS1 = 0x01000004U;
    vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.addForce(0U, 0x0000001fU, 
                                                                 &(vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceRHS1), 0U);
    vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceRHS1 = 0x00900113U;
    vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.addForce(0U, 0x0000001fU, 
                                                                     &(vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceRHS1), 0U);
    vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceRHS0 = 1U;
    vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceVec.addForce(0U, 0U, 
                                                                    &(vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceRHS0), 0U);
    template_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, template_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(vlSelf, 
                                                           "@(posedge template_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h6afab7a1__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge template_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                             197);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                             198);
        if (VL_UNLIKELY((((0x01000000U != vlSelfRef.template_tb__DOT__dut__DOT__d_pc) 
                          | (0x00700093U != vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:200: Assertion failed in %m: FAIL: F/D stall hold\n",3, 'M',vlSymsp->name(),"template_tb.unnamedblk1_1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 200, "", false);
        }
        if (VL_UNLIKELY((((((0U != vlSelfRef.template_tb__DOT__dut__DOT__dx_pc) 
                            | (0x00000013U != vlSelfRef.template_tb__DOT__dut__DOT__dx_insn)) 
                           | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren)) 
                          | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:203: Assertion failed in %m: FAIL: D/X stall bubble\n",3, 'M',vlSymsp->name(),"template_tb.unnamedblk1_1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 203, "", false);
        }
        template_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (template_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceVec.release(0U, 0U);
    Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(vlSelf, 
                                                       "@(posedge template_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h6afab7a1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge template_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                         207);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                         208);
    if (VL_UNLIKELY((((((0x01000004U != vlSelfRef.template_tb__DOT__dut__DOT__d_pc) 
                        | (0x00900113U != vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                       | (0x01000000U != vlSelfRef.template_tb__DOT__dut__DOT__dx_pc)) 
                      | (0x00700093U != vlSelfRef.template_tb__DOT__dut__DOT__dx_insn))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:211: Assertion failed in %m: FAIL: stall recovery\n",3, 'M',vlSymsp->name(),"template_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 211, "", false);
    }
    vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceRHS0 = 1U;
    vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.addForce(0U, 0U, 
                                                                    &(vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceRHS0), 0U);
    Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(vlSelf, 
                                                       "@(posedge template_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h6afab7a1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge template_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                         257);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                         258);
    if (VL_UNLIKELY((((((((0U != vlSelfRef.template_tb__DOT__dut__DOT__d_pc) 
                          | (0x00000013U != vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                         | (0U != vlSelfRef.template_tb__DOT__dut__DOT__dx_pc)) 
                        | (0x00000013U != vlSelfRef.template_tb__DOT__dut__DOT__dx_insn)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren)) 
                      | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: template_tb.sv:262: Assertion failed in %m: FAIL: flush\n",3, 'M',vlSymsp->name(),"template_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 262, "", false);
    }
    vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.release(0U, 0U);
    vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.release(0U, 0x0000001fU);
    vlSelfRef.template_tb__DOT__dut__DOT__f_insn = vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__f_insn));
    vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.release(0U, 0x0000001fU);
    VL_WRITEF_NX("PASS: basic F/D and D/X tests\n",0);
    while ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__alu_done)))) {
        Vtemplate_tb___024root____VbeforeTrig_heee188fc__0(vlSelf, 
                                                           "@( template_tb.alu_done)");
        co_await vlSelfRef.__VtrigSched_heee188fc__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( template_tb.alu_done)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                                             269);
    }
    VL_FINISH_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 270, "");
    co_return;
}

VlCoroutine Vtemplate_tb___024root___eval_initial__TOP__Vtiming__1(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 
                                             18);
        vlSelfRef.template_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.template_tb__DOT__clk)));
    }
    co_return;
}

bool Vtemplate_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___trigger_anySet__act\n"); );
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

void Vtemplate_tb___024root___nba_sequent__TOP__0(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___nba_sequent__TOP__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__template_tb__DOT__test_counter;
    __Vdly__template_tb__DOT__test_counter = 0;
    CData/*0:0*/ __Vdly__template_tb__DOT__alu_done;
    __Vdly__template_tb__DOT__alu_done = 0;
    IData/*31:0*/ __Vdly__template_tb__DOT__counter;
    __Vdly__template_tb__DOT__counter = 0;
    CData/*0:0*/ __Vdly__template_tb__DOT__dut__DOT__mul_busy_o;
    __Vdly__template_tb__DOT__dut__DOT__mul_busy_o = 0;
    CData/*7:0*/ __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*7:0*/ __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    __Vdly__template_tb__DOT__counter = vlSelfRef.template_tb__DOT__counter;
    __Vdly__template_tb__DOT__test_counter = vlSelfRef.template_tb__DOT__test_counter;
    __Vdly__template_tb__DOT__alu_done = vlSelfRef.template_tb__DOT__alu_done;
    __Vdly__template_tb__DOT__dut__DOT__mul_busy_o 
        = vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    if (vlSelfRef.template_tb__DOT__rst) {
        vlSelfRef.__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 1U;
    } else if (((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_regwren) 
                & (0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd)))) {
        vlSelfRef.__VdlyVal__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.template_tb__DOT__dut__DOT__wb_data;
        vlSelfRef.__VdlyDim0__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.template_tb__DOT__dut__DOT__mw_rd;
        vlSelfRef.__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
    }
    if (vlSelfRef.template_tb__DOT__dut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.template_tb__DOT__rst) {
        vlSelfRef.template_tb__DOT__alusel = 0U;
        vlSelfRef.template_tb__DOT__rs1 = 0U;
        vlSelfRef.template_tb__DOT__rs2 = 0U;
        __Vdly__template_tb__DOT__test_counter = 0U;
        __Vdly__template_tb__DOT__alu_done = 0U;
    } else if (VL_GTS_III(32, 0x0000000aU, vlSelfRef.template_tb__DOT__test_counter)) {
        __Vdly__template_tb__DOT__test_counter = ((IData)(1U) 
                                                  + vlSelfRef.template_tb__DOT__test_counter);
        vlSelfRef.template_tb__DOT____VlemExpr_0 = 
            VL_URANDOM_RANGE_I(9U, 0U);
        vlSelfRef.template_tb__DOT__alusel = (0x0000000fU 
                                              & vlSelfRef.template_tb__DOT____VlemExpr_0);
        vlSelfRef.template_tb__DOT__rs1 = VL_RANDOM_I();
        vlSelfRef.template_tb__DOT__rs2 = VL_RANDOM_I();
    } else if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.template_tb__DOT__alu_done)))))) {
        VL_WRITEF_NX("=========================================\nCompleted 10 Tests. Simulation Complete!\n=========================================\n",0);
        __Vdly__template_tb__DOT__alu_done = 1U;
    }
    if (vlSelfRef.template_tb__DOT__rst) {
        __Vdly__template_tb__DOT__dut__DOT__mul_busy_o = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__mul_done = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_data = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3 = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_alu_res = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_imm = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_pc = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q = 0ULL;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_imm = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_pc = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q = 0ULL;
        vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q = 0ULL;
    } else {
        vlSelfRef.template_tb__DOT__dut__DOT__mul_done = 0U;
        if (vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o) {
            __Vdly__template_tb__DOT__dut__DOT__mul_busy_o = 0U;
            vlSelfRef.template_tb__DOT__dut__DOT__mul_done = 1U;
        } else if (vlSelfRef.template_tb__DOT__dut__DOT__mul_start) {
            __Vdly__template_tb__DOT__dut__DOT__mul_busy_o = 1U;
        }
        if ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.template_tb__DOT__dut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)
                    ? vlSelfRef.template_tb__DOT__dut__DOT__f_pc
                    : ((IData)(4U) + vlSelfRef.template_tb__DOT__dut__DOT__f_pc));
        }
        vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data 
            = vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_data 
            = vlSelfRef.template_tb__DOT__dut__DOT__m_data_o;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3 
            = vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_alu_res 
            = vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel 
            = vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_imm 
            = vlSelfRef.template_tb__DOT__dut__DOT__xm_imm;
        vlSelfRef.template_tb__DOT__dut__DOT__mw_pc 
            = vlSelfRef.template_tb__DOT__dut__DOT__xm_pc;
        vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
            = VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q), 
                          VL_EXTENDS_QQ(64,33, vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q));
        if (((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_start) 
             & (~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o)))) {
            vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul 
                = vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3;
            vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q 
                = (((QData)((IData)(((vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(1U) 
                                         + ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                            << 1U)))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data)));
            vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q 
                = (((QData)((IData)(((vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                         << 1U))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data)));
        }
        vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
            = vlSelfRef.template_tb__DOT__dut__DOT__e_res;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel 
            = vlSelfRef.template_tb__DOT__dut__DOT__dx_wbsel;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_imm 
            = vlSelfRef.template_tb__DOT__dut__DOT__dx_imm;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_pc 
            = vlSelfRef.template_tb__DOT__dut__DOT__dx_pc;
    }
    vlSelfRef.template_tb__DOT__dut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memren)));
    if (__VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.template_tb__DOT__test_counter = __Vdly__template_tb__DOT__test_counter;
    vlSelfRef.template_tb__DOT__alu_done = __Vdly__template_tb__DOT__alu_done;
    vlSelfRef.template_tb__DOT__dut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren)));
    vlSelfRef.template_tb__DOT__dut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst))) 
           && (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_regwren));
    vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o 
        = __Vdly__template_tb__DOT__dut__DOT__mul_busy_o;
    vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.template_tb__DOT__dut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren)));
    vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.template_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))) {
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
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.template_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.template_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.template_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel)))))));
}

void Vtemplate_tb___024root___nba_sequent__TOP__1(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___nba_sequent__TOP__1\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.template_tb__DOT__rst) {
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2sel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_mul_en = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_shamt = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1sel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_immsel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2 = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_pcsel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_funct7 = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1data = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2data = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_memren = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_wbsel = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_imm = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_pc = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3 = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__d_pc = 0U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
                   | vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush))))) {
            vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2sel 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__c_rs2sel));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_mul_en 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__c_mul_en));
            if ((vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                 | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) {
                vlSelfRef.template_tb__DOT__dut__DOT__dx_shamt = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1 = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2 = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_funct7 = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1data = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2data = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_wbsel = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_imm = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_pc = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3 = 0U;
            } else {
                vlSelfRef.template_tb__DOT__dut__DOT__dx_shamt 
                    = (0x0000001fU & vlSelfRef.template_tb__DOT__dut__DOT__d_imm);
                vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel 
                    = vlSelfRef.template_tb__DOT__dut__DOT__c_alusel;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1 
                    = vlSelfRef.template_tb__DOT__dut__DOT__d_rs1;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2 
                    = vlSelfRef.template_tb__DOT__dut__DOT__d_rs2;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_insn 
                    = vlSelfRef.template_tb__DOT__dut__DOT__d_insn;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_funct7 
                    = (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                       >> 0x00000019U);
                vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode 
                    = (0x0000007fU & vlSelfRef.template_tb__DOT__dut__DOT__d_insn);
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1data 
                    = ((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs1)) 
                        & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__wd_open))
                        ? vlSelfRef.template_tb__DOT__dut__DOT__wb_data
                        : vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x
                       [vlSelfRef.template_tb__DOT__dut__DOT__d_rs1]);
                vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2data 
                    = ((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs2)) 
                        & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__wd_open))
                        ? vlSelfRef.template_tb__DOT__dut__DOT__wb_data
                        : vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x
                       [vlSelfRef.template_tb__DOT__dut__DOT__d_rs2]);
                vlSelfRef.template_tb__DOT__dut__DOT__dx_wbsel 
                    = vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_imm 
                    = vlSelfRef.template_tb__DOT__dut__DOT__d_imm;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_pc 
                    = vlSelfRef.template_tb__DOT__dut__DOT__d_pc;
                vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3 
                    = (7U & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                             >> 0x0000000cU));
            }
            vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1sel 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__c_rs1sel));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_immsel 
                = (1U & ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                             | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                         & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_pcsel 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & ((0x6fU == (0x0000007fU & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                      | (0x67U == (0x0000007fU & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_memren 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & (3U == (0x0000007fU & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & (0x23U == (0x0000007fU & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren 
                = ((~ (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                       | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__c_regwren));
        }
        if (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush))) {
            vlSelfRef.template_tb__DOT__dut__DOT__d_pc = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.template_tb__DOT__dut__DOT__d_pc 
                = vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc));
        }
    }
    vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
           & ((~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                  >> 2U)) & (1U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct7))));
}

void Vtemplate_tb___024root___nba_sequent__TOP__2(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___nba_sequent__TOP__2\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.template_tb__DOT__dut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.template_tb__DOT__dut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.template_tb__DOT__dut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.template_tb__DOT__dut__DOT__mw_data
              : vlSelfRef.template_tb__DOT__dut__DOT__mw_alu_res));
    if (vlSelfRef.template_tb__DOT__rst) {
        vlSelfRef.template_tb__DOT__dut__DOT__mw_rd = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.template_tb__DOT__dut__DOT__mw_rd 
            = vlSelfRef.template_tb__DOT__dut__DOT__xm_rd;
        vlSelfRef.template_tb__DOT__dut__DOT__xm_rd 
            = vlSelfRef.template_tb__DOT__dut__DOT__dx_rd;
    }
    vlSelfRef.template_tb__DOT__dut__DOT__wd_open = 
        ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_regwren) 
         & (0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.template_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__xm_rd)));
}

void Vtemplate_tb___024root___nba_comb__TOP__0(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___nba_comb__TOP__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.template_tb__DOT__dut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_done))) 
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
}

void Vtemplate_tb___024root___nba_sequent__TOP__3(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___nba_sequent__TOP__3\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    if (vlSelfRef.template_tb__DOT__rst) {
        vlSelfRef.template_tb__DOT__dut__DOT__dx_rd = 0U;
        vlSelfRef.template_tb__DOT__dut__DOT__d_insn = 0x00000013U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
                   | vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush))))) {
            vlSelfRef.template_tb__DOT__dut__DOT__dx_rd 
                = ((vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)) 
                    | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble))
                    ? 0U : (0x0000001fU & ((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                            >> 7U) 
                                           & (- (IData)(
                                                        ((0x23U 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                         & (0x63U 
                                                            != 
                                                            (0x0000007fU 
                                                             & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))))));
        }
        if (vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush))) {
            vlSelfRef.template_tb__DOT__dut__DOT__d_insn = 0x00000013U;
        } else if ((1U & (~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                = vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__f_insn));
        }
    }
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
    vlSelfRef.template_tb__DOT__dut__DOT__d_rs2 = (0x0000001fU 
                                                   & ((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x00000014U) 
                                                      & (- (IData)(
                                                                   ((0x23U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                                    | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.template_tb__DOT__dut__DOT__load_hazard 
        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs2)))));
}

void Vtemplate_tb___024root___eval_nba(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_nba\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtemplate_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtemplate_tb___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtemplate_tb___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtemplate_tb___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtemplate_tb___024root___nba_sequent__TOP__3(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.template_tb__DOT__dut__DOT__mul_busy 
                = ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_done)) 
                   & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv));
            vlSelfRef.template_tb__DOT__dut__DOT__flush 
                = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_pcsel) 
                   | ((0x63U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
                      & ((4U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                          ? ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                              ? ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                  ? (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                     >= vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                              : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                  ? VL_GTES_III(32, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                          : ((~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                 >> 1U)) & ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                             ? (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                != vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                             : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
            vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble 
                = ((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
                   & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__load_hazard));
            vlSelfRef.template_tb__DOT__dut__DOT__stall 
                = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__load_hazard) 
                   | (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy));
        }
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__4
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__4___Vdly__template_tb__DOT__counter;
            __Vinline_0__nba_sequent__TOP__4___Vdly__template_tb__DOT__counter = 0;
            __Vinline_0__nba_sequent__TOP__4___Vdly__template_tb__DOT__counter 
                = ((IData)(1U) + vlSelfRef.template_tb__DOT__counter);
            vlSelfRef.template_tb__DOT__rst = VL_GTS_III(32, 2U, vlSelfRef.template_tb__DOT__counter);
            if (VL_UNLIKELY(((0x00000032U <= vlSelfRef.template_tb__DOT__counter)))) {
                VL_WRITEF_NX("========== Simulation TIMEOUT!!! ==========\n",0);
                VL_FINISH_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 112, "");
            }
            vlSelfRef.template_tb__DOT__counter = __Vinline_0__nba_sequent__TOP__4___Vdly__template_tb__DOT__counter;
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.template_tb__DOT__dut__DOT__pc 
                = (vlSelfRef.template_tb__DOT__dut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst))))));
            vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.template_tb__DOT__dut__DOT__m_data_o = 0U;
            if (vlSelfRef.template_tb__DOT__rst) {
                vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.template_tb__DOT__dut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.template_tb__DOT__dut__DOT__xm_memren) {
                vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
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
                                ? (((- (IData)((1U 
                                                & (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
    if ((0x000000000000003fULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.template_tb__DOT__dut__DOT__f_pc 
                = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)
                    ? vlSelfRef.template_tb__DOT__dut__DOT__e_res
                    : vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)));
        }
    }
    if ((0x000000000000003dULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.template_tb__DOT__dut__DOT__f_insn 
                = ((IData)(vlSelfRef.template_tb__DOT__rst)
                    ? 0U : (((0x01000000U <= vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc))) 
                             & (0x01000400U > ((IData)(3U) 
                                               + vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)))))
                             ? vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                            [(0x000000ffU & ((vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)) 
                                              - (IData)(0x01000000U)) 
                                             >> 2U))]
                             : 0xdeadbeefU));
        }
    }
}

void Vtemplate_tb___024root___timing_ready(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___timing_ready\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_ha854e4c8__0.ready("@( (~ template_tb.rst))");
    }
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h6afab870__0.ready("@(negedge template_tb.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready("@(posedge template_tb.clk)");
    }
    if ((0x0000000000000020ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_heee188fc__0.ready("@( template_tb.alu_done)");
    }
}

void Vtemplate_tb___024root___timing_resume(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___timing_resume\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_ha854e4c8__0.moveToResumeQueue(
                                                          "@( (~ template_tb.rst))");
    vlSelfRef.__VtrigSched_h6afab870__0.moveToResumeQueue(
                                                          "@(negedge template_tb.clk)");
    vlSelfRef.__VtrigSched_h6afab7a1__0.moveToResumeQueue(
                                                          "@(posedge template_tb.clk)");
    vlSelfRef.__VtrigSched_heee188fc__0.moveToResumeQueue(
                                                          "@( template_tb.alu_done)");
    vlSelfRef.__VtrigSched_ha854e4c8__0.resume("@( (~ template_tb.rst))");
    vlSelfRef.__VtrigSched_h6afab870__0.resume("@(negedge template_tb.clk)");
    vlSelfRef.__VtrigSched_h6afab7a1__0.resume("@(posedge template_tb.clk)");
    vlSelfRef.__VtrigSched_heee188fc__0.resume("@( template_tb.alu_done)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtemplate_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vtemplate_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtemplate_tb___024root___eval_phase__act(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_phase__act\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h40629695__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h40629695__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h40629695__0 
            = (1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst)));
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((((IData)(vlSelfRef.template_tb__DOT__alu_done) 
                                                            != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0)) 
                                                           << 5U) 
                                                          | (((~ (IData)(vlSelfRef.template_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0)) 
                                                             << 4U)) 
                                                         | (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                              << 3U) 
                                                             | ((__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h40629695__0 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr_h40629695__1)) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.template_tb__DOT__rst) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__rst__0))) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.template_tb__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0 
            = vlSelfRef.template_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__rst__0 
            = vlSelfRef.template_tb__DOT__rst;
        vlSelfRef.__Vtrigprevexpr_h40629695__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h40629695__0;
        vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0 
            = vlSelfRef.template_tb__DOT__alu_done;
    }
    Vtemplate_tb___024root___timing_ready(vlSelf);
    Vtemplate_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtemplate_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtemplate_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtemplate_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtemplate_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_act
            if ((0x000000000000003dULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.template_tb__DOT__dut__DOT__f_pc 
                        = ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__flush)
                            ? vlSelfRef.template_tb__DOT__dut__DOT__e_res
                            : vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)));
                    vlSelfRef.template_tb__DOT__dut__DOT__f_insn 
                        = ((IData)(vlSelfRef.template_tb__DOT__rst)
                            ? 0U : (((0x01000000U <= vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc))) 
                                     & (0x01000400U 
                                        > ((IData)(3U) 
                                           + vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)))))
                                     ? vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                                    [(0x000000ffU & 
                                      ((vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)) 
                                        - (IData)(0x01000000U)) 
                                       >> 2U))] : 0xdeadbeefU));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtemplate_tb___024root___eval_phase__inact(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_phase__inact\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 14, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtemplate_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtemplate_tb___024root___eval_phase__nba(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_phase__nba\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtemplate_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtemplate_tb___024root___eval_nba(vlSelf);
        Vtemplate_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtemplate_tb___024root___eval(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtemplate_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 14, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 14, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtemplate_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/template_tb.sv", 14, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtemplate_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtemplate_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtemplate_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vtemplate_tb___024root____VbeforeTrig_ha854e4c8__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root____VbeforeTrig_ha854e4c8__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_h40629695__0;
    __Vtrigprevexpr_h40629695__0 = 0;
    // Body
    __Vtrigprevexpr_h40629695__0 = (1U & (~ (IData)(vlSelfRef.template_tb__DOT__rst)));
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_h40629695__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_h40629695__1)) 
                                  << 2U)));
    vlSelfRef.__Vtrigprevexpr_h40629695__1 = __Vtrigprevexpr_h40629695__0;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_ha854e4c8__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtemplate_tb___024root____VbeforeTrig_h6afab870__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root____VbeforeTrig_h6afab870__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.template_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0)) 
                                   << 4U) | ((IData)(vlSelfRef.template_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0 
        = vlSelfRef.template_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
    }
    if ((0x0000000000000010ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h6afab870__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root____VbeforeTrig_h6afab7a1__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.template_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0)) 
                                   << 4U) | ((IData)(vlSelfRef.template_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__clk__0 
        = vlSelfRef.template_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6afab7a1__0.ready(__VeventDescription);
    }
    if ((0x0000000000000010ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h6afab870__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtemplate_tb___024root____VbeforeTrig_heee188fc__0(Vtemplate_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root____VbeforeTrig_heee188fc__0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((IData)(vlSelfRef.template_tb__DOT__alu_done) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0)) 
                                  << 5U)));
    vlSelfRef.__Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0 
        = vlSelfRef.template_tb__DOT__alu_done;
    if ((0x0000000000000020ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_heee188fc__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtemplate_tb___024root___eval_debug_assertions(Vtemplate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root___eval_debug_assertions\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
