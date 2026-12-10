// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vpipeline_tb__Syms.h"


void Vpipeline_tb___024root__trace_chg_0_sub_0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vpipeline_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_chg_0\n"); );
    // Body
    Vpipeline_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpipeline_tb___024root*>(voidSelf);
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vpipeline_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vpipeline_tb___024root__trace_chg_dtype____0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vpipeline_tb___024root__trace_chg_0_sub_0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_chg_0_sub_0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[1U] 
                       | vlSelfRef.__Vm_traceActivity[2U]) 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.pipeline_tb__DOT__total_cycles),32);
        bufp->chgIData(oldp+1,(vlSelfRef.pipeline_tb__DOT__insn_exe),32);
        bufp->chgIData(oldp+2,(vlSelfRef.pipeline_tb__DOT__stalls),32);
        bufp->chgIData(oldp+3,(vlSelfRef.pipeline_tb__DOT__squashes),32);
        bufp->chgBit(oldp+4,(vlSelfRef.pipeline_tb__DOT__ecall_counted));
        bufp->chgBit(oldp+5,(vlSelfRef.pipeline_tb__DOT__metrics_complete));
        bufp->chgIData(oldp+6,(vlSelfRef.pipeline_tb__DOT__ecall_pc),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        bufp->chgIData(oldp+7,(vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt),32);
        bufp->chgDouble(oldp+8,(vlSelfRef.pipeline_tb__DOT__cpi));
        bufp->chgIData(oldp+10,(vlSelfRef.pipeline_tb__DOT__total_latency_ns),32);
        bufp->chgIData(oldp+11,(vlSelfRef.pipeline_tb__DOT__mx_rs1_events),32);
        bufp->chgIData(oldp+12,(vlSelfRef.pipeline_tb__DOT__mx_rs2_events),32);
        bufp->chgIData(oldp+13,(vlSelfRef.pipeline_tb__DOT__wx_rs1_events),32);
        bufp->chgIData(oldp+14,(vlSelfRef.pipeline_tb__DOT__wx_rs2_events),32);
        bufp->chgIData(oldp+15,(vlSelfRef.pipeline_tb__DOT__load_hazard_events),32);
        bufp->chgIData(oldp+16,(vlSelfRef.pipeline_tb__DOT__stall_events),32);
        bufp->chgIData(oldp+17,(vlSelfRef.pipeline_tb__DOT__flush_events),32);
        bufp->chgIData(oldp+18,(vlSelfRef.pipeline_tb__DOT__branch_events),32);
        bufp->chgIData(oldp+19,(vlSelfRef.pipeline_tb__DOT__branch_taken_events),32);
        bufp->chgIData(oldp+20,(vlSelfRef.pipeline_tb__DOT__load_events),32);
        bufp->chgIData(oldp+21,(vlSelfRef.pipeline_tb__DOT__store_events),32);
        bufp->chgIData(oldp+22,(vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events),32);
        bufp->chgIData(oldp+23,(vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events),32);
        bufp->chgIData(oldp+24,(vlSelfRef.pipeline_tb__DOT__wd_rs1_events),32);
        bufp->chgIData(oldp+25,(vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events),32);
        bufp->chgIData(oldp+26,(vlSelfRef.pipeline_tb__DOT__store_data_events),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+27,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done));
        bufp->chgBit(oldp+28,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o));
        bufp->chgIData(oldp+29,((((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                   ? (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                              >> 0x00000020U))
                                   : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                       ? (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                  >> 0x00000020U))
                                       : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q))) 
                                 & (- (IData)((1U & 
                                               (~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul) 
                                                   >> 2U))))))),32);
        bufp->chgIData(oldp+30,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_quo),32);
        bufp->chgIData(oldp+31,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_rem),32);
        bufp->chgIData(oldp+32,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc),32);
        bufp->chgIData(oldp+33,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res),32);
        bufp->chgIData(oldp+34,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm),32);
        bufp->chgIData(oldp+35,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data),32);
        bufp->chgCData(oldp+36,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3),3);
        bufp->chgBit(oldp+37,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren));
        bufp->chgBit(oldp+38,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren));
        bufp->chgBit(oldp+39,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren));
        bufp->chgCData(oldp+40,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel),2);
        bufp->chgIData(oldp+41,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc),32);
        bufp->chgIData(oldp+42,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_alu_res),32);
        bufp->chgIData(oldp+43,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data),32);
        bufp->chgIData(oldp+44,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_imm),32);
        bufp->chgCData(oldp+45,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel),2);
        bufp->chgBit(oldp+46,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren));
        bufp->chgIData(oldp+47,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data),32);
        bufp->chgIData(oldp+48,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg),32);
        bufp->chgQData(oldp+49,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__div3_reg),34);
        bufp->chgIData(oldp+51,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem),32);
        bufp->chgIData(oldp+52,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg),32);
        bufp->chgBit(oldp+53,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__quo_neg));
        bufp->chgBit(oldp+54,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__rem_neg));
        bufp->chgQData(oldp+55,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial),34);
        bufp->chgQData(oldp+57,((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg))),34);
        bufp->chgQData(oldp+59,(((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg)) 
                                 << 1U)),34);
        bufp->chgQData(oldp+61,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1),35);
        bufp->chgQData(oldp+63,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2),35);
        bufp->chgQData(oldp+65,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3),35);
        bufp->chgBit(oldp+67,((1U & (~ (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
                                                >> 0x00000022U))))));
        bufp->chgBit(oldp+68,((1U & (~ (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                                >> 0x00000022U))))));
        bufp->chgBit(oldp+69,((1U & (~ (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
                                                >> 0x00000022U))))));
        bufp->chgCData(oldp+70,(((2U & ((~ (IData)(
                                                   (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                                    >> 0x00000022U))) 
                                        << 1U)) | (1U 
                                                   & (~ 
                                                      ((IData)(
                                                               (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
                                                                >> 0x00000022U)) 
                                                       & ((~ (IData)(
                                                                     (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                                                      >> 0x00000022U))) 
                                                          | (IData)(
                                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
                                                                     >> 0x00000022U)))))))),2);
        bufp->chgIData(oldp+71,(((1U & (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
                                                >> 0x00000022U)))
                                  ? ((1U & (IData)(
                                                   (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                                    >> 0x00000022U)))
                                      ? ((1U & (IData)(
                                                       (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
                                                        >> 0x00000022U)))
                                          ? (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial)
                                          : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1))
                                      : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2))
                                  : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3))),32);
        bufp->chgIData(oldp+72,((0xfffffffcU & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+73,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+74,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+75,((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+76,((3U & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)),2);
        bufp->chgIData(oldp+77,(((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
        bufp->chgQData(oldp+78,(VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q), 
                                            VL_EXTENDS_QQ(64,33, vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q))),64);
        bufp->chgQData(oldp+80,(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q),64);
        bufp->chgQData(oldp+82,(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q),33);
        bufp->chgQData(oldp+84,(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q),33);
        bufp->chgCData(oldp+86,(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgIData(oldp+87,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm),32);
        bufp->chgCData(oldp+88,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_shamt),5);
        bufp->chgCData(oldp+89,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7),7);
        bufp->chgCData(oldp+90,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3),3);
        bufp->chgBit(oldp+91,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_mul_en));
        bufp->chgIData(oldp+92,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data),32);
        bufp->chgIData(oldp+93,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data),32);
        bufp->chgCData(oldp+94,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel),2);
        bufp->chgCData(oldp+95,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel),4);
        bufp->chgBit(oldp+96,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel));
        bufp->chgBit(oldp+97,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2sel));
        bufp->chgBit(oldp+98,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel));
        bufp->chgBit(oldp+99,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done));
        bufp->chgBit(oldp+100,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_busy_o));
        bufp->chgBit(oldp+101,(vlSelfRef.pipeline_tb__DOT__dut__DOT__divzero_o));
        bufp->chgBit(oldp+102,((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)))));
        bufp->chgCData(oldp+103,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state),2);
        bufp->chgBit(oldp+104,((1U & (0x002fU >> ((IData)(1U) 
                                                  + 
                                                  ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                                   << 1U))))));
        bufp->chgBit(oldp+105,((1U & (0x002fU >> ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                                  << 1U)))));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[7U]))) {
        bufp->chgIData(oldp+106,(vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i),32);
        bufp->chgCData(oldp+107,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd),5);
        bufp->chgCData(oldp+108,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd),5);
        bufp->chgBit(oldp+109,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open));
        bufp->chgBit(oldp+110,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open));
        bufp->chgCData(oldp+111,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__iter),4);
        Vpipeline_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 112, vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[8U]))) {
        bufp->chgBit(oldp+144,(((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren) 
                                | ((3U == (0x0000007fU 
                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                   | (0x23U == (0x0000007fU 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))));
        bufp->chgBit(oldp+145,(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
        bufp->chgBit(oldp+146,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_mul_en));
        bufp->chgCData(oldp+147,((0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)),7);
        bufp->chgCData(oldp+148,((0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U) 
                                                 & (- (IData)(
                                                              ((0x23U 
                                                                != 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                               & (0x63U 
                                                                  != 
                                                                  (0x0000007fU 
                                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))))))),5);
        bufp->chgCData(oldp+149,(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o),5);
        bufp->chgCData(oldp+150,(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o),5);
        bufp->chgCData(oldp+151,((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                  >> 0x00000019U)),7);
        bufp->chgCData(oldp+152,((7U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+153,((0x0000001fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i)),5);
        bufp->chgIData(oldp+154,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i),32);
        bufp->chgIData(oldp+155,(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn),32);
        bufp->chgIData(oldp+156,(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc),32);
        bufp->chgIData(oldp+157,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn),32);
        bufp->chgIData(oldp+158,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc),32);
        bufp->chgCData(oldp+159,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode),7);
        bufp->chgCData(oldp+160,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1),5);
        bufp->chgCData(oldp+161,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2),5);
        bufp->chgCData(oldp+162,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd),5);
        bufp->chgBit(oldp+163,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren));
        bufp->chgBit(oldp+164,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren));
        bufp->chgBit(oldp+165,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren));
        bufp->chgBit(oldp+166,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel));
        bufp->chgBit(oldp+167,(((0x6fU == (0x0000007fU 
                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                | (0x67U == (0x0000007fU 
                                             & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))));
        bufp->chgBit(oldp+168,((1U & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8)))));
        bufp->chgBit(oldp+169,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+170,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+171,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel));
        bufp->chgBit(oldp+172,((3U == (0x0000007fU 
                                       & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))));
        bufp->chgBit(oldp+173,((0x23U == (0x0000007fU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))));
        bufp->chgCData(oldp+174,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+175,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel),4);
        bufp->chgBit(oldp+176,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m));
        bufp->chgBit(oldp+177,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div));
        bufp->chgBit(oldp+178,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__start));
        bufp->chgCData(oldp+179,(vlSelfRef.pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[9U]))) {
        bufp->chgBit(oldp+180,((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__stall)))));
        bufp->chgBit(oldp+181,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush));
        bufp->chgIData(oldp+182,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i),32);
        bufp->chgIData(oldp+183,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i),32);
        bufp->chgIData(oldp+184,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i),32);
        bufp->chgIData(oldp+185,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i),32);
        bufp->chgIData(oldp+186,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i),32);
        bufp->chgIData(oldp+187,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res),32);
        bufp->chgBit(oldp+188,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o));
        bufp->chgBit(oldp+189,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold));
        bufp->chgBit(oldp+190,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall));
        bufp->chgBit(oldp+191,(vlSelfRef.pipeline_tb__DOT__dut__DOT__stall));
        bufp->chgBit(oldp+192,(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i));
        bufp->chgCData(oldp+193,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o),2);
        bufp->chgCData(oldp+194,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o),2);
        bufp->chgBit(oldp+195,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg));
        bufp->chgBit(oldp+196,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg));
        bufp->chgIData(oldp+197,(((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg)
                                   ? (- vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i)
                                   : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i)),32);
        bufp->chgIData(oldp+198,(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[10U]))) {
        bufp->chgIData(oldp+199,(vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o),32);
        bufp->chgIData(oldp+200,(vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn),32);
        bufp->chgIData(oldp+201,(vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o),32);
        bufp->chgIData(oldp+202,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+203,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+204,(((vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                   - (IData)(0x01000000U)) 
                                  >> 2U)),32);
    }
    bufp->chgBit(oldp+205,(vlSelfRef.pipeline_tb__DOT__clk));
    bufp->chgBit(oldp+206,(vlSelfRef.pipeline_tb__DOT__rst));
    bufp->chgIData(oldp+207,(vlSelfRef.pipeline_tb__DOT__timeout_limit),32);
    bufp->chgIData(oldp+208,(vlSelfRef.pipeline_tb__DOT__counter),32);
    bufp->chgIData(oldp+209,(vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i),32);
    bufp->chgIData(oldp+210,(((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
                               ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                               : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o])),32);
    bufp->chgIData(oldp+211,(vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o]),32);
    bufp->chgIData(oldp+212,(vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o]),32);
    bufp->chgBit(oldp+213,(((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                >> 2U)) & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m))));
    bufp->chgBit(oldp+214,(((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div)
                             ? (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done)
                             : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))));
    bufp->chgIData(oldp+215,(((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))
                               ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc 
                                  + vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm)
                               : ((8U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                   ? ((- (IData)((1U 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel) 
                                                      >> 1U))))) 
                                      & (((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                           ? (1U & 
                                              (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                           : (1U & 
                                              (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
                                         & (- (IData)(
                                                      (1U 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel) 
                                                           >> 2U)))))))
                                   : ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                       ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                           ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                               ? VL_SHIFTRS_III(32,32,5, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                                                (0x0000001fU 
                                                                 & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                               : (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  >> 
                                                  (0x0000001fU 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                           : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                               ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  << 
                                                  (0x0000001fU 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                               : (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  ^ vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                       : ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                           ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                               ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  | vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                               : (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                           : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                               ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  - vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                               : (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                  + vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))))),32);
    bufp->chgIData(oldp+216,(((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div)
                               ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                   ? vlSelfRef.pipeline_tb__DOT__dut__DOT__div_rem
                                   : vlSelfRef.pipeline_tb__DOT__dut__DOT__div_quo)
                               : (((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                    ? (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                               >> 0x00000020U))
                                    : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                        ? (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                   >> 0x00000020U))
                                        : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q))) 
                                  & (- (IData)((1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul) 
                                                    >> 2U)))))))),32);
    bufp->chgBit(oldp+217,(((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
                            & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))));
    bufp->chgBit(oldp+218,(((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
                            & (((6U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)) 
                                | (7U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)))
                                ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)
                                : (((vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                     >> 0x0000001fU) 
                                    > (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                       >> 0x0000001fU)) 
                                   | (((vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        >> 0x0000001fU) 
                                       >= (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                           >> 0x0000001fU)) 
                                      & ((0x7fffffffU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i) 
                                         < (0x7fffffffU 
                                            & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))))));
    bufp->chgIData(oldp+219,(vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc),32);
    bufp->chgQData(oldp+220,((((QData)((IData)(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
                                                 >> 0x0000001fU) 
                                                & (0x002fU 
                                                   >> 
                                                   ((IData)(1U) 
                                                    + 
                                                    ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                                     << 1U)))))) 
                               << 0x00000020U) | (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i)))),33);
    bufp->chgQData(oldp+222,((((QData)((IData)(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
                                                 >> 0x0000001fU) 
                                                & (0x002fU 
                                                   >> 
                                                   ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                                    << 1U))))) 
                               << 0x00000020U) | (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)))),33);
    bufp->chgBit(oldp+224,(((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
                            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren))));
    bufp->chgBit(oldp+225,(((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
                            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren))));
    bufp->chgBit(oldp+226,(((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
                            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren))));
}

void Vpipeline_tb___024root__trace_chg_dtype____0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_chg_dtype____0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vpipeline_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_cleanup\n"); );
    // Body
    Vpipeline_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpipeline_tb___024root*>(voidSelf);
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[10U] = 0U;
}
