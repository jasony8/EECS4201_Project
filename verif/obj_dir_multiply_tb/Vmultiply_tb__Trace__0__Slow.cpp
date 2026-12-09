// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vmultiply_tb__Syms.h"


VL_ATTR_COLD void Vmultiply_tb___024root__trace_init_sub__TOP____024unit__0(Vmultiply_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmultiply_tb___024root__trace_init_sub__TOP__0(Vmultiply_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_init_sub__TOP__0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vmultiply_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "multiply_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rs1_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"rs2_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mul_op_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"start_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"mul_res_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"busy_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"done_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"monitor_on",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+25,0,"counting",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"cyc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+27,0,"clk_num",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+28,0,"error",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+31,0,"finished",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+29,0,"test_num",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mul_op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"start_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"mul_res_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"busy_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"done_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+14,0,"full_product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+16,0,"product_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"rs1_signed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"rs2_signed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+7,0,"rs1_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_DECL_QUAD(tracep,c+9,0,"rs2_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_DECL_QUAD(tracep,c+18,0,"rs1_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_DECL_QUAD(tracep,c+20,0,"rs2_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"op_mul",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_init_sub__TOP____024unit__0(Vmultiply_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+32,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_init_top(Vmultiply_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_init_top\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmultiply_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vmultiply_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmultiply_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmultiply_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vmultiply_tb___024root__trace_register(Vmultiply_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_register\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vmultiply_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vmultiply_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vmultiply_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vmultiply_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_const_0_sub_0(Vmultiply_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmultiply_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_const_0\n"); );
    // Body
    Vmultiply_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmultiply_tb___024root*>(voidSelf);
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vmultiply_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_const_0_sub_0(Vmultiply_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_const_0_sub_0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+30,(0x00000020U),32);
    bufp->fullIData(oldp+31,(0U),32);
    bufp->fullIData(oldp+32,(0U),32);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_full_0_sub_0(Vmultiply_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmultiply_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_full_0\n"); );
    // Body
    Vmultiply_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmultiply_tb___024root*>(voidSelf);
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vmultiply_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmultiply_tb___024root__trace_full_0_sub_0(Vmultiply_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root__trace_full_0_sub_0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.multiply_tb__DOT__rst));
    bufp->fullIData(oldp+1,(vlSelfRef.multiply_tb__DOT__rs1_i),32);
    bufp->fullIData(oldp+2,(vlSelfRef.multiply_tb__DOT__rs2_i),32);
    bufp->fullCData(oldp+3,(vlSelfRef.multiply_tb__DOT__mul_op_i),3);
    bufp->fullBit(oldp+4,(vlSelfRef.multiply_tb__DOT__start_i));
    bufp->fullBit(oldp+5,((1U & (0x002fU >> ((IData)(1U) 
                                             + ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                << 1U))))));
    bufp->fullBit(oldp+6,((1U & (0x002fU >> ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                             << 1U)))));
    bufp->fullQData(oldp+7,((((QData)((IData)(((vlSelfRef.multiply_tb__DOT__rs1_i 
                                                >> 0x0000001fU) 
                                               & (0x002fU 
                                                  >> 
                                                  ((IData)(1U) 
                                                   + 
                                                   ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                    << 1U)))))) 
                              << 0x00000020U) | (QData)((IData)(vlSelfRef.multiply_tb__DOT__rs1_i)))),33);
    bufp->fullQData(oldp+9,((((QData)((IData)(((vlSelfRef.multiply_tb__DOT__rs2_i 
                                                >> 0x0000001fU) 
                                               & (0x002fU 
                                                  >> 
                                                  ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                   << 1U))))) 
                              << 0x00000020U) | (QData)((IData)(vlSelfRef.multiply_tb__DOT__rs2_i)))),33);
    bufp->fullIData(oldp+11,((((2U & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                ? (IData)((vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                           >> 0x00000020U))
                                : ((1U & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                    ? (IData)((vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                               >> 0x00000020U))
                                    : (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q))) 
                              & (- (IData)((1U & (~ 
                                                  ((IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul) 
                                                   >> 2U))))))),32);
    bufp->fullBit(oldp+12,(vlSelfRef.multiply_tb__DOT__busy_o));
    bufp->fullBit(oldp+13,(vlSelfRef.multiply_tb__DOT__done_o));
    bufp->fullQData(oldp+14,(vlSelfRef.multiply_tb__DOT__dut__DOT__full_product),64);
    bufp->fullQData(oldp+16,(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q),64);
    bufp->fullQData(oldp+18,(vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q),33);
    bufp->fullQData(oldp+20,(vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q),33);
    bufp->fullCData(oldp+22,(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul),3);
    bufp->fullBit(oldp+23,(vlSelfRef.multiply_tb__DOT__clk));
    bufp->fullBit(oldp+24,(vlSelfRef.multiply_tb__DOT__monitor_on));
    bufp->fullBit(oldp+25,(vlSelfRef.multiply_tb__DOT__counting));
    bufp->fullIData(oldp+26,(vlSelfRef.multiply_tb__DOT__cyc),32);
    bufp->fullIData(oldp+27,(vlSelfRef.multiply_tb__DOT__clk_num),32);
    bufp->fullIData(oldp+28,(vlSelfRef.multiply_tb__DOT__error),32);
    bufp->fullIData(oldp+29,(vlSelfRef.multiply_tb__DOT__test_num),32);
}
