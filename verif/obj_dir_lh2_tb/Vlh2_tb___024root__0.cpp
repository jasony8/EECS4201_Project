// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlh2_tb.h for the primary calling header

#include "Vlh2_tb__pch.h"

VlCoroutine Vlh2_tb___024root___eval_initial__TOP__Vtiming__0(Vlh2_tb___024root* vlSelf);
VlCoroutine Vlh2_tb___024root___eval_initial__TOP__Vtiming__1(Vlh2_tb___024root* vlSelf);

void Vlh2_tb___024root___eval_initial(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_initial\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("lh2_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vlh2_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vlh2_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vlh2_tb___024root___eval_initial__TOP__Vtiming__0(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lh2_tb__DOT__pc = 0x01000000U;
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000033U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x00a28000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY((((5U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0x0aU == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: R-type\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:51: Assertion failed in %m: FAIL: R-type rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 51, "");
    }
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000013U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01130000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         59);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY((((6U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: I-type\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:64: Assertion failed in %m: FAIL: I-type rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 64, "");
    }
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (3U | (0xffffff80U 
                                         & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01238000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         73);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY((((7U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: Load\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:78: Assertion failed in %m: FAIL: Load rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 78, "");
    }
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000067U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01340000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         87);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY((((8U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: JALR\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:92: Assertion failed in %m: FAIL: JALR rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 92, "");
    }
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000023U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01448000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         101);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY((((9U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0x14U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: Store\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:106: Assertion failed in %m: FAIL: Store rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 106, "");
    }
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000063U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01550000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         115);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY((((0x0aU == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0x15U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: Branch\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:120: Assertion failed in %m: FAIL: Branch rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 120, "");
    }
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x0000006fU | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01658000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         129);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000037U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01760000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    if (VL_LIKELY((((0U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: JAL\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:134: Assertion failed in %m: FAIL: JAL rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 134, "");
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         143);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.lh2_tb__DOT__insn = 0U;
    vlSelfRef.lh2_tb__DOT__insn = (0x00000017U | (0xffffff80U 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    vlSelfRef.lh2_tb__DOT__insn = (0x01868000U | (0xfe007fffU 
                                                  & vlSelfRef.lh2_tb__DOT__insn));
    if (VL_LIKELY((((0U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: LUI\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:148: Assertion failed in %m: FAIL: LUI rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 148, "");
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                         157);
    if (VL_LIKELY((((0U == (IData)(vlSelfRef.lh2_tb__DOT__rs1)) 
                    & (0U == (IData)(vlSelfRef.lh2_tb__DOT__rs2)))))) {
        VL_WRITEF_NX("PASS: AUIPC\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh2_tb.sv:162: Assertion failed in %m: FAIL: AUIPC rs1=%0d rs2=%0d\n",5, 'M',vlSymsp->name(),"lh2_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(vlSelfRef.lh2_tb__DOT__rs1)
                     , '#',5,vlSelfRef.lh2_tb__DOT__rs2);
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 162, "");
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("LH2 testbench completed\n",0);
    VL_FINISH_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 165, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vlh2_tb___024root___eval_initial__TOP__Vtiming__1(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 
                                             17);
        vlSelfRef.lh2_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.lh2_tb__DOT__clk)));
    }
    co_return;
}

bool Vlh2_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___trigger_anySet__act\n"); );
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

void Vlh2_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vlh2_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vlh2_tb___024root___eval_phase__act(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_phase__act\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vlh2_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vlh2_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vlh2_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vlh2_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.lh2_tb__DOT__rs1 = (0x0000001fU 
                                                  & ((vlSelfRef.lh2_tb__DOT__insn 
                                                      >> 0x0000000fU) 
                                                     & (- (IData)(
                                                                  ((0x6fU 
                                                                    != 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                   & ((0x37U 
                                                                       != 
                                                                       (0x0000007fU 
                                                                        & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                      & (0x17U 
                                                                         != 
                                                                         (0x0000007fU 
                                                                          & vlSelfRef.lh2_tb__DOT__insn))))))));
                    vlSelfRef.lh2_tb__DOT__rs2 = (0x0000001fU 
                                                  & ((vlSelfRef.lh2_tb__DOT__insn 
                                                      >> 0x00000014U) 
                                                     & (- (IData)(
                                                                  ((0x23U 
                                                                    == 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                   | ((0x63U 
                                                                       == 
                                                                       (0x0000007fU 
                                                                        & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                      | (0x33U 
                                                                         == 
                                                                         (0x0000007fU 
                                                                          & vlSelfRef.lh2_tb__DOT__insn))))))));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vlh2_tb___024root___eval_phase__inact(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_phase__inact\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 6, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vlh2_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vlh2_tb___024root___eval_phase__nba(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_phase__nba\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vlh2_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.lh2_tb__DOT__rs1 = (0x0000001fU 
                                                  & ((vlSelfRef.lh2_tb__DOT__insn 
                                                      >> 0x0000000fU) 
                                                     & (- (IData)(
                                                                  ((0x6fU 
                                                                    != 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                   & ((0x37U 
                                                                       != 
                                                                       (0x0000007fU 
                                                                        & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                      & (0x17U 
                                                                         != 
                                                                         (0x0000007fU 
                                                                          & vlSelfRef.lh2_tb__DOT__insn))))))));
                    vlSelfRef.lh2_tb__DOT__rs2 = (0x0000001fU 
                                                  & ((vlSelfRef.lh2_tb__DOT__insn 
                                                      >> 0x00000014U) 
                                                     & (- (IData)(
                                                                  ((0x23U 
                                                                    == 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                   | ((0x63U 
                                                                       == 
                                                                       (0x0000007fU 
                                                                        & vlSelfRef.lh2_tb__DOT__insn)) 
                                                                      | (0x33U 
                                                                         == 
                                                                         (0x0000007fU 
                                                                          & vlSelfRef.lh2_tb__DOT__insn))))))));
                }
            }
        }
        Vlh2_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vlh2_tb___024root___eval(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vlh2_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 6, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 6, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vlh2_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh2_tb.sv", 6, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vlh2_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vlh2_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vlh2_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vlh2_tb___024root___eval_debug_assertions(Vlh2_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh2_tb___024root___eval_debug_assertions\n"); );
    Vlh2_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
