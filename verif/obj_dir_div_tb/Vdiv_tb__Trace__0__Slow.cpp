// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vdiv_tb__Syms.h"


VL_ATTR_COLD void Vdiv_tb___024root__trace_init_sub__TOP__0(Vdiv_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_init_sub__TOP__0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "div_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+27,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+28,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"dividend_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+31,0,"divisor_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"quo_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rem_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"busy_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"done_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"divzero_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+27,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+28,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"dividend_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+31,0,"divisor_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"quo_i",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rem_i",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"busy_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"done_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"divzero_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"dividend_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"divisor_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+32,0,"dividend_mag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+33,0,"divisor_mag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"quo_neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"rem_neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+10,0,"part_rem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"quo_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"iteration_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_QUAD(tracep,c+14,0,"trial_rem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_QUAD(tracep,c+16,0,"divisor_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_QUAD(tracep,c+18,0,"divisor_times_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_QUAD(tracep,c+20,0,"divisor_times_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_QUAD(tracep,c+22,0,"rem_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_BUS(tracep,c+24,0,"next_bits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"quo_dig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"quo_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vdiv_tb___024root__trace_init_top(Vdiv_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_init_top\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vdiv_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vdiv_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vdiv_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vdiv_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vdiv_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vdiv_tb___024root__trace_register(Vdiv_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_register\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vdiv_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vdiv_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vdiv_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vdiv_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vdiv_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_const_0\n"); );
    // Body
    Vdiv_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdiv_tb___024root*>(voidSelf);
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vdiv_tb___024root__trace_full_0_sub_0(Vdiv_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vdiv_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_full_0\n"); );
    // Body
    Vdiv_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdiv_tb___024root*>(voidSelf);
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vdiv_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vdiv_tb___024root__trace_full_0_sub_0(Vdiv_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root__trace_full_0_sub_0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.div_tb__DOT__quo_i),32);
    bufp->fullIData(oldp+1,(vlSelfRef.div_tb__DOT__rem_i),32);
    bufp->fullBit(oldp+2,(vlSelfRef.div_tb__DOT__busy_o));
    bufp->fullBit(oldp+3,(vlSelfRef.div_tb__DOT__done_o));
    bufp->fullBit(oldp+4,(vlSelfRef.div_tb__DOT__divzero_o));
    bufp->fullBit(oldp+5,(vlSelfRef.div_tb__DOT__dut__DOT__state));
    bufp->fullIData(oldp+6,(vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg),32);
    bufp->fullIData(oldp+7,(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg),32);
    bufp->fullBit(oldp+8,(vlSelfRef.div_tb__DOT__dut__DOT__quo_neg));
    bufp->fullBit(oldp+9,(vlSelfRef.div_tb__DOT__dut__DOT__rem_neg));
    bufp->fullQData(oldp+10,(vlSelfRef.div_tb__DOT__dut__DOT__part_rem),34);
    bufp->fullIData(oldp+12,(vlSelfRef.div_tb__DOT__dut__DOT__quo_reg),32);
    bufp->fullCData(oldp+13,(vlSelfRef.div_tb__DOT__dut__DOT__iteration_count),4);
    bufp->fullQData(oldp+14,(vlSelfRef.div_tb__DOT__dut__DOT__trial_rem),34);
    bufp->fullQData(oldp+16,((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg))),34);
    bufp->fullQData(oldp+18,((0x00000003ffffffffULL 
                              & ((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                 << 1U))),34);
    bufp->fullQData(oldp+20,(vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3),34);
    bufp->fullQData(oldp+22,(vlSelfRef.div_tb__DOT__dut__DOT__rem_next),34);
    bufp->fullCData(oldp+24,((vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg 
                              >> 0x0000001eU)),2);
    bufp->fullCData(oldp+25,(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig),2);
    bufp->fullIData(oldp+26,(vlSelfRef.div_tb__DOT__dut__DOT__quo_next),32);
    bufp->fullBit(oldp+27,(vlSelfRef.div_tb__DOT__clk));
    bufp->fullBit(oldp+28,(vlSelfRef.div_tb__DOT__rst));
    bufp->fullBit(oldp+29,(vlSelfRef.div_tb__DOT__start));
    bufp->fullIData(oldp+30,(vlSelfRef.div_tb__DOT__dividend_i),32);
    bufp->fullIData(oldp+31,(vlSelfRef.div_tb__DOT__divisor_i),32);
    bufp->fullIData(oldp+32,(((vlSelfRef.div_tb__DOT__dividend_i 
                               >> 0x0000001fU) ? ((IData)(1U) 
                                                  + 
                                                  (~ vlSelfRef.div_tb__DOT__dividend_i))
                               : vlSelfRef.div_tb__DOT__dividend_i)),32);
    bufp->fullIData(oldp+33,(((vlSelfRef.div_tb__DOT__divisor_i 
                               >> 0x0000001fU) ? ((IData)(1U) 
                                                  + 
                                                  (~ vlSelfRef.div_tb__DOT__divisor_i))
                               : vlSelfRef.div_tb__DOT__divisor_i)),32);
}
