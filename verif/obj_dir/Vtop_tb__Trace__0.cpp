// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtop_tb__Syms.h"


void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0\n"); );
    // Body
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtop_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop_tb___024root__trace_chg_dtype____0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0_sub_0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.top_tb__DOT__hut__DOT__mul_done));
        bufp->chgBit(oldp+1,(vlSelfRef.top_tb__DOT__hut__DOT__mul_busy_o));
        bufp->chgIData(oldp+2,((((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                  ? (IData)((vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                             >> 0x00000020U))
                                  : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                      ? (IData)((vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                 >> 0x00000020U))
                                      : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                & (- (IData)((1U & 
                                              (~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul) 
                                                  >> 2U))))))),32);
        bufp->chgIData(oldp+3,(vlSelfRef.top_tb__DOT__hut__DOT__div_quo),32);
        bufp->chgIData(oldp+4,(vlSelfRef.top_tb__DOT__hut__DOT__div_rem),32);
        bufp->chgIData(oldp+5,(vlSelfRef.top_tb__DOT__hut__DOT__xm_pc),32);
        bufp->chgIData(oldp+6,(vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res),32);
        bufp->chgIData(oldp+7,(vlSelfRef.top_tb__DOT__hut__DOT__xm_imm),32);
        bufp->chgIData(oldp+8,(vlSelfRef.top_tb__DOT__hut__DOT__xm_rs2data),32);
        bufp->chgCData(oldp+9,(vlSelfRef.top_tb__DOT__hut__DOT__xm_funct3),3);
        bufp->chgBit(oldp+10,(vlSelfRef.top_tb__DOT__hut__DOT__xm_regwren));
        bufp->chgBit(oldp+11,(vlSelfRef.top_tb__DOT__hut__DOT__xm_memren));
        bufp->chgBit(oldp+12,(vlSelfRef.top_tb__DOT__hut__DOT__xm_memwren));
        bufp->chgCData(oldp+13,(vlSelfRef.top_tb__DOT__hut__DOT__xm_wbsel),2);
        bufp->chgIData(oldp+14,(vlSelfRef.top_tb__DOT__hut__DOT__mw_pc),32);
        bufp->chgIData(oldp+15,(vlSelfRef.top_tb__DOT__hut__DOT__mw_alu_res),32);
        bufp->chgIData(oldp+16,(vlSelfRef.top_tb__DOT__hut__DOT__mw_data),32);
        bufp->chgIData(oldp+17,(vlSelfRef.top_tb__DOT__hut__DOT__mw_imm),32);
        bufp->chgCData(oldp+18,(vlSelfRef.top_tb__DOT__hut__DOT__mw_wbsel),2);
        bufp->chgBit(oldp+19,(vlSelfRef.top_tb__DOT__hut__DOT__mw_regwren));
        bufp->chgIData(oldp+20,(vlSelfRef.top_tb__DOT__hut__DOT__xm_bypass_data),32);
        bufp->chgIData(oldp+21,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_reg),32);
        bufp->chgQData(oldp+22,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__div3_reg),34);
        bufp->chgIData(oldp+24,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__part_rem),32);
        bufp->chgIData(oldp+25,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__qd_reg),32);
        bufp->chgBit(oldp+26,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__quo_neg));
        bufp->chgBit(oldp+27,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__rem_neg));
        bufp->chgQData(oldp+28,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__trial),34);
        bufp->chgQData(oldp+30,((QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_reg))),34);
        bufp->chgQData(oldp+32,(((QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                 << 1U)),34);
        bufp->chgQData(oldp+34,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s1),35);
        bufp->chgQData(oldp+36,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2),35);
        bufp->chgQData(oldp+38,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s3),35);
        bufp->chgBit(oldp+40,((1U & (~ (IData)((vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s1 
                                                >> 0x00000022U))))));
        bufp->chgBit(oldp+41,((1U & (~ (IData)((vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2 
                                                >> 0x00000022U))))));
        bufp->chgBit(oldp+42,((1U & (~ (IData)((vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s3 
                                                >> 0x00000022U))))));
        bufp->chgCData(oldp+43,(((2U & ((~ (IData)(
                                                   (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2 
                                                    >> 0x00000022U))) 
                                        << 1U)) | (1U 
                                                   & (~ 
                                                      ((IData)(
                                                               (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s3 
                                                                >> 0x00000022U)) 
                                                       & ((~ (IData)(
                                                                     (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2 
                                                                      >> 0x00000022U))) 
                                                          | (IData)(
                                                                    (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s1 
                                                                     >> 0x00000022U)))))))),2);
        bufp->chgIData(oldp+44,(((1U & (IData)((vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s3 
                                                >> 0x00000022U)))
                                  ? ((1U & (IData)(
                                                   (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2 
                                                    >> 0x00000022U)))
                                      ? ((1U & (IData)(
                                                       (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s1 
                                                        >> 0x00000022U)))
                                          ? (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__trial)
                                          : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s1))
                                      : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s2))
                                  : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__s3))),32);
        bufp->chgIData(oldp+45,((0xfffffffcU & (vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+46,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+47,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+48,((vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+49,((3U & vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res)),2);
        bufp->chgIData(oldp+50,(((vlSelfRef.top_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
        bufp->chgQData(oldp+51,(VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q), 
                                            VL_EXTENDS_QQ(64,33, vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q))),64);
        bufp->chgQData(oldp+53,(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q),64);
        bufp->chgQData(oldp+55,(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q),33);
        bufp->chgQData(oldp+57,(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q),33);
        bufp->chgCData(oldp+59,(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+60,(vlSelfRef.top_tb__DOT__hut__DOT__d_pc),32);
        bufp->chgIData(oldp+61,(vlSelfRef.top_tb__DOT__hut__DOT__dx_insn),32);
        bufp->chgIData(oldp+62,(vlSelfRef.top_tb__DOT__hut__DOT__dx_pc),32);
        bufp->chgIData(oldp+63,(vlSelfRef.top_tb__DOT__hut__DOT__dx_imm),32);
        bufp->chgCData(oldp+64,(vlSelfRef.top_tb__DOT__hut__DOT__dx_shamt),5);
        bufp->chgCData(oldp+65,(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode),7);
        bufp->chgCData(oldp+66,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1),5);
        bufp->chgCData(oldp+67,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs2),5);
        bufp->chgCData(oldp+68,(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct7),7);
        bufp->chgCData(oldp+69,(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3),3);
        bufp->chgBit(oldp+70,(vlSelfRef.top_tb__DOT__hut__DOT__dx_mul_en));
        bufp->chgIData(oldp+71,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1data),32);
        bufp->chgIData(oldp+72,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs2data),32);
        bufp->chgBit(oldp+73,(vlSelfRef.top_tb__DOT__hut__DOT__dx_memren));
        bufp->chgBit(oldp+74,(vlSelfRef.top_tb__DOT__hut__DOT__dx_memwren));
        bufp->chgBit(oldp+75,(vlSelfRef.top_tb__DOT__hut__DOT__dx_regwren));
        bufp->chgCData(oldp+76,(vlSelfRef.top_tb__DOT__hut__DOT__dx_wbsel),2);
        bufp->chgCData(oldp+77,(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel),4);
        bufp->chgBit(oldp+78,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs1sel));
        bufp->chgBit(oldp+79,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rs2sel));
        bufp->chgBit(oldp+80,(vlSelfRef.top_tb__DOT__hut__DOT__dx_immsel));
        bufp->chgBit(oldp+81,(vlSelfRef.top_tb__DOT__hut__DOT__dx_pcsel));
        bufp->chgBit(oldp+82,(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m));
        bufp->chgBit(oldp+83,(((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                   >> 2U)) & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_m))));
        bufp->chgBit(oldp+84,(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div));
        bufp->chgBit(oldp+85,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__start));
        bufp->chgBit(oldp+86,(vlSelfRef.top_tb__DOT__hut__DOT__div_done));
        bufp->chgBit(oldp+87,(vlSelfRef.top_tb__DOT__hut__DOT__div_busy_o));
        bufp->chgBit(oldp+88,(vlSelfRef.top_tb__DOT__hut__DOT__divzero_o));
        bufp->chgBit(oldp+89,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3)))));
        bufp->chgCData(oldp+90,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__state),2);
        bufp->chgBit(oldp+91,((1U & (0x002fU >> ((IData)(1U) 
                                                 + 
                                                 ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                                  << 1U))))));
        bufp->chgBit(oldp+92,((1U & (0x002fU >> ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                                 << 1U)))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgBit(oldp+93,(((0x63U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode)) 
                               & ((4U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                   ? ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                       ? ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                           ? (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                              >= vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                                       : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                           ? VL_GTES_III(32, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                                   : ((~ ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                          >> 1U)) & 
                                      ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                        ? (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                           != vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))))));
        bufp->chgIData(oldp+94,(((0x63U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode))
                                  ? (vlSelfRef.top_tb__DOT__hut__DOT__dx_pc 
                                     + vlSelfRef.top_tb__DOT__hut__DOT__dx_imm)
                                  : ((8U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                      ? ((- (IData)(
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel) 
                                                         >> 1U))))) 
                                         & (((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                              ? (1U 
                                                 & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                              : (1U 
                                                 & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
                                            & (- (IData)(
                                                         (1U 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel) 
                                                              >> 2U)))))))
                                      : ((4U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                          ? ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                              ? ((1U 
                                                  & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                  ? 
                                                 VL_SHIFTRS_III(32,32,5, vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                                                (0x0000001fU 
                                                                 & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                  : 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  >> 
                                                  (0x0000001fU 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                              : ((1U 
                                                  & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                  ? 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  << 
                                                  (0x0000001fU 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                  : 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  ^ vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                          : ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                              ? ((1U 
                                                  & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                  ? 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  | vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                  : 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                              : ((1U 
                                                  & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_alusel))
                                                  ? 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  - vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                  : 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  + vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))))),32);
        bufp->chgBit(oldp+95,(((0x63U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode)) 
                               & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))));
        bufp->chgBit(oldp+96,(((0x63U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_opcode)) 
                               & (((6U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3)) 
                                   | (7U == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3)))
                                   ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)
                                   : (((vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        >> 0x0000001fU) 
                                       > (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                          >> 0x0000001fU)) 
                                      | (((vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                           >> 0x0000001fU) 
                                          >= (vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                              >> 0x0000001fU)) 
                                         & ((0x7fffffffU 
                                             & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i) 
                                            < (0x7fffffffU 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))))));
        bufp->chgQData(oldp+97,((((QData)((IData)((
                                                   (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i 
                                                    >> 0x0000001fU) 
                                                   & (0x002fU 
                                                      >> 
                                                      ((IData)(1U) 
                                                       + 
                                                       ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                                        << 1U)))))) 
                                  << 0x00000020U) | (QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i)))),33);
        bufp->chgQData(oldp+99,((((QData)((IData)((
                                                   (vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i 
                                                    >> 0x0000001fU) 
                                                   & (0x002fU 
                                                      >> 
                                                      ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3) 
                                                       << 1U))))) 
                                  << 0x00000020U) | (QData)((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i)))),33);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+101,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[1U]),32);
        bufp->chgIData(oldp+102,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[15U]),32);
        bufp->chgIData(oldp+103,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i),32);
        bufp->chgCData(oldp+104,(vlSelfRef.top_tb__DOT__hut__DOT__xm_rd),5);
        bufp->chgCData(oldp+105,(vlSelfRef.top_tb__DOT__hut__DOT__mw_rd),5);
        bufp->chgBit(oldp+106,(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__mw_open));
        bufp->chgBit(oldp+107,(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__xm_open));
        bufp->chgCData(oldp+108,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__iter),4);
        Vtop_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 109, vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+141,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i),32);
        bufp->chgIData(oldp+142,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_i),32);
        bufp->chgIData(oldp+143,(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i),32);
        bufp->chgIData(oldp+144,(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i),32);
        bufp->chgIData(oldp+145,(vlSelfRef.top_tb__DOT__hut__DOT__e_res),32);
        bufp->chgBit(oldp+146,(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__start_i));
        bufp->chgCData(oldp+147,(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o),2);
        bufp->chgCData(oldp+148,(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o),2);
        bufp->chgBit(oldp+149,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dvd_neg));
        bufp->chgBit(oldp+150,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dvs_neg));
        bufp->chgIData(oldp+151,(((IData)(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dvd_neg)
                                   ? (- vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i)
                                   : vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__dividend_i)),32);
        bufp->chgIData(oldp+152,(vlSelfRef.top_tb__DOT__hut__DOT__div1__DOT__divisor_mag),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+153,(((IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_regwren) 
                                | ((3U == (0x0000007fU 
                                           & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                   | (0x23U == (0x0000007fU 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))))));
        bufp->chgBit(oldp+154,(vlSelfRef.top_tb__DOT__hut__DOT__load_hazard));
        bufp->chgBit(oldp+155,(vlSelfRef.top_tb__DOT__hut__DOT__c_mul_en));
        bufp->chgCData(oldp+156,((0x0000007fU & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)),7);
        bufp->chgCData(oldp+157,((0x0000001fU & ((vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U) 
                                                 & (- (IData)(
                                                              ((0x23U 
                                                                != 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                                               & (0x63U 
                                                                  != 
                                                                  (0x0000007fU 
                                                                   & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)))))))),5);
        bufp->chgCData(oldp+158,(vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs1_o),5);
        bufp->chgCData(oldp+159,(vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs2_o),5);
        bufp->chgCData(oldp+160,((vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                  >> 0x00000019U)),7);
        bufp->chgCData(oldp+161,((7U & (vlSelfRef.top_tb__DOT__hut__DOT__d_insn 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+162,((0x0000001fU & vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i)),5);
        bufp->chgIData(oldp+163,(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i),32);
        bufp->chgIData(oldp+164,(vlSelfRef.top_tb__DOT__hut__DOT__d_insn),32);
        bufp->chgCData(oldp+165,(vlSelfRef.top_tb__DOT__hut__DOT__dx_rd),5);
        bufp->chgBit(oldp+166,(((0x6fU == (0x0000007fU 
                                           & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)) 
                                | (0x67U == (0x0000007fU 
                                             & vlSelfRef.top_tb__DOT__hut__DOT__d_insn)))));
        bufp->chgBit(oldp+167,((1U & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8)))));
        bufp->chgBit(oldp+168,(vlSelfRef.top_tb__DOT__hut__DOT__c_regwren));
        bufp->chgBit(oldp+169,(vlSelfRef.top_tb__DOT__hut__DOT__c_rs1sel));
        bufp->chgBit(oldp+170,(vlSelfRef.top_tb__DOT__hut__DOT__c_rs2sel));
        bufp->chgBit(oldp+171,((3U == (0x0000007fU 
                                       & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))));
        bufp->chgBit(oldp+172,((0x23U == (0x0000007fU 
                                          & vlSelfRef.top_tb__DOT__hut__DOT__d_insn))));
        bufp->chgCData(oldp+173,(vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+174,(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel),4);
        bufp->chgCData(oldp+175,(vlSelfRef.top_tb__DOT__hut__DOT__control1__DOT__mul_op_o),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+176,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__stall)))));
        bufp->chgBit(oldp+177,(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__flush));
        bufp->chgBit(oldp+178,(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold));
        bufp->chgBit(oldp+179,(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__stall));
        bufp->chgBit(oldp+180,(vlSelfRef.top_tb__DOT__hut__DOT__stall));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[7U]))) {
        bufp->chgIData(oldp+181,(vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o),32);
        bufp->chgIData(oldp+182,(vlSelfRef.top_tb__DOT__hut__DOT__f_insn),32);
        bufp->chgIData(oldp+183,(vlSelfRef.top_tb__DOT__hut__DOT__m_data_o),32);
        bufp->chgIData(oldp+184,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+185,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+186,(((vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
                                   - (IData)(0x01000000U)) 
                                  >> 2U)),32);
    }
    bufp->chgBit(oldp+187,(vlSelfRef.top_tb__DOT__clk));
    bufp->chgBit(oldp+188,(vlSelfRef.top_tb__DOT__rst));
    bufp->chgBit(oldp+189,(vlSelfRef.top_tb__DOT__is_program));
    bufp->chgIData(oldp+190,(vlSelfRef.top_tb__DOT__ecall_delay_cnt),32);
    bufp->chgIData(oldp+191,(vlSelfRef.top_tb__DOT__program_delay_cnt),32);
    bufp->chgIData(oldp+192,(vlSelfRef.top_tb__DOT__counter),32);
    bufp->chgIData(oldp+193,(vlSelfRef.top_tb__DOT__total_cycles),32);
    bufp->chgIData(oldp+194,(vlSelfRef.top_tb__DOT__insn_exe),32);
    bufp->chgIData(oldp+195,(vlSelfRef.top_tb__DOT__stalls),32);
    bufp->chgIData(oldp+196,(vlSelfRef.top_tb__DOT__squashes),32);
    bufp->chgDouble(oldp+197,(vlSelfRef.top_tb__DOT__cpi));
    bufp->chgIData(oldp+199,(vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i),32);
    bufp->chgIData(oldp+200,(((((IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs1_o)) 
                               & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                               ? vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                               : vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
                              [vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs1_o])),32);
    bufp->chgIData(oldp+201,(((((IData)(vlSelfRef.top_tb__DOT__hut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs2_o)) 
                               & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                               ? vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                               : vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
                              [vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs2_o])),32);
    bufp->chgIData(oldp+202,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
                             [vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs1_o]),32);
    bufp->chgIData(oldp+203,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
                             [vlSelfRef.top_tb__DOT__hut__DOT__decode1__DOT__rs2_o]),32);
    bufp->chgBit(oldp+204,(((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div)
                             ? (IData)(vlSelfRef.top_tb__DOT__hut__DOT__div_done)
                             : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__mul_done))));
    bufp->chgIData(oldp+205,(((IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_is_div)
                               ? ((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_funct3))
                                   ? vlSelfRef.top_tb__DOT__hut__DOT__div_rem
                                   : vlSelfRef.top_tb__DOT__hut__DOT__div_quo)
                               : (((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                    ? (IData)((vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                               >> 0x00000020U))
                                    : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                        ? (IData)((vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                   >> 0x00000020U))
                                        : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                  & (- (IData)((1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__multiplication1__DOT__op_mul) 
                                                    >> 2U)))))))),32);
    bufp->chgIData(oldp+206,(vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc),32);
    bufp->chgBit(oldp+207,(((~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold)) 
                            & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_regwren))));
    bufp->chgBit(oldp+208,(((~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold)) 
                            & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_memren))));
    bufp->chgBit(oldp+209,(((~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_reg1__DOT__hold)) 
                            & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__dx_memwren))));
}

void Vtop_tb___024root__trace_chg_dtype____0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_dtype____0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[31]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[30]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[29]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[28]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[27]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[26]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[25]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[24]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[23]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[22]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[21]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[20]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[19]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[18]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[17]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[16]),32);
    bufp->chgIData(oldp+16,(__VdtypeVar[15]),32);
    bufp->chgIData(oldp+17,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+18,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+19,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+20,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+21,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+22,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+23,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+24,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+25,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+26,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+27,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+28,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+29,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+30,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+31,(__VdtypeVar[0]),32);
}

void Vtop_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_cleanup\n"); );
    // Body
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
}
