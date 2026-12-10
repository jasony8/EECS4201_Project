// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpipeline_tb.h for the primary calling header

#ifndef VERILATED_VPIPELINE_TB___024ROOT_H_
#define VERILATED_VPIPELINE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vpipeline_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpipeline_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ pipeline_tb__DOT__clk;
        CData/*0:0*/ pipeline_tb__DOT__rst;
        CData/*0:0*/ pipeline_tb__DOT__ecall_counted;
        CData/*0:0*/ pipeline_tb__DOT__metrics_complete;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__load_hazard;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__c_mul_en;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__dx_shamt;
        CData/*6:0*/ pipeline_tb__DOT__dut__DOT__dx_opcode;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__dx_rs1;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__dx_rs2;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__dx_rd;
        CData/*6:0*/ pipeline_tb__DOT__dut__DOT__dx_funct7;
        CData/*2:0*/ pipeline_tb__DOT__dut__DOT__dx_funct3;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_mul_en;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_memren;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_memwren;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_regwren;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__dx_wbsel;
        CData/*3:0*/ pipeline_tb__DOT__dut__DOT__dx_alusel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_rs1sel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_rs2sel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_immsel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_pcsel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__stall;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__c_regwren;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__c_rs1sel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__c_rs2sel;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__c_wbsel;
        CData/*3:0*/ pipeline_tb__DOT__dut__DOT__c_alusel;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_is_m;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_is_div;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__mul_done;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__mul_busy_o;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div_done;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div_busy_o;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__divzero_o;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__xm_rd;
        CData/*2:0*/ pipeline_tb__DOT__dut__DOT__xm_funct3;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__xm_regwren;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__xm_memren;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__xm_memwren;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__xm_wbsel;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__mw_wbsel;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__mw_rd;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__mw_regwren;
        CData/*3:0*/ pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__start;
        CData/*1:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__state;
        CData/*3:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__iter;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__quo_neg;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__rem_neg;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg;
        CData/*0:0*/ pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i;
        CData/*2:0*/ pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul;
        CData/*2:0*/ pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o;
    };
    struct {
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o;
        CData/*4:0*/ pipeline_tb__DOT__dut__DOT__decode1__DOT__shamt_o;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_1;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_8;
        CData/*3:0*/ __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__iter;
        CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v0;
        CData/*4:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__pipeline_tb__DOT__rst__0;
        CData/*0:0*/ __Vtrigprevexpr_hea06aa4a__1;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        IData/*31:0*/ pipeline_tb__DOT__timeout_limit;
        IData/*31:0*/ pipeline_tb__DOT__counter;
        IData/*31:0*/ pipeline_tb__DOT__total_cycles;
        IData/*31:0*/ pipeline_tb__DOT__insn_exe;
        IData/*31:0*/ pipeline_tb__DOT__stalls;
        IData/*31:0*/ pipeline_tb__DOT__squashes;
        IData/*31:0*/ pipeline_tb__DOT__ecall_pc;
        IData/*31:0*/ pipeline_tb__DOT__total_latency_ns;
        IData/*31:0*/ pipeline_tb__DOT__mx_rs1_events;
        IData/*31:0*/ pipeline_tb__DOT__mx_rs2_events;
        IData/*31:0*/ pipeline_tb__DOT__wx_rs1_events;
        IData/*31:0*/ pipeline_tb__DOT__wx_rs2_events;
        IData/*31:0*/ pipeline_tb__DOT__load_hazard_events;
        IData/*31:0*/ pipeline_tb__DOT__stall_events;
        IData/*31:0*/ pipeline_tb__DOT__flush_events;
        IData/*31:0*/ pipeline_tb__DOT__branch_events;
        IData/*31:0*/ pipeline_tb__DOT__branch_taken_events;
        IData/*31:0*/ pipeline_tb__DOT__load_events;
        IData/*31:0*/ pipeline_tb__DOT__store_events;
        IData/*31:0*/ pipeline_tb__DOT__wx_rs1_brcomp_events;
        IData/*31:0*/ pipeline_tb__DOT__wx_rs2_brcomp_events;
        IData/*31:0*/ pipeline_tb__DOT__wd_rs1_events;
        IData/*31:0*/ pipeline_tb__DOT__store_rs2_forward_events;
        IData/*31:0*/ pipeline_tb__DOT__store_data_events;
        IData/*31:0*/ pipeline_tb__DOT__ecall_delay_cnt;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__f_insn;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__d_insn;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__d_pc;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_insn;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_pc;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_imm;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_rs1data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_rs2data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__e_res;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div_quo;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div_rem;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__xm_pc;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__xm_alu_res;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__xm_imm;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__xm_rs2data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__m_data_o;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__mw_pc;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__mw_alu_res;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__mw_data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__mw_imm;
    };
    struct {
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__xm_bypass_data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__decode1__DOT__imm_o;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__fetch1__DOT__insn_o;
        IData/*31:0*/ pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        QData/*33:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__div3_reg;
        QData/*33:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__trial;
        QData/*34:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__s1;
        QData/*34:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__s2;
        QData/*34:0*/ pipeline_tb__DOT__dut__DOT__div1__DOT__s3;
        QData/*63:0*/ pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q;
        QData/*32:0*/ pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q;
        QData/*32:0*/ pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q;
        VlUnpacked<IData/*31:0*/, 262144> pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 1000> pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory;
        VlUnpacked<IData/*31:0*/, 32> pipeline_tb__DOT__dut__DOT__register_file1__DOT__x;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 11> __Vm_traceActivity;
    };
    std::string pipeline_tb__DOT__test_case;
    double pipeline_tb__DOT__cpi;
    std::string pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    std::string __Vtask_pipeline_tb__DOT__require_event__14__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__39__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__54__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__58__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__63__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__68__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__73__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__74__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__75__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__76__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__82__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__83__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__89__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__90__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__96__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__97__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__98__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__104__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__105__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__111__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__112__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__118__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__119__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__120__name;
    std::string __Vtask_pipeline_tb__DOT__require_event__125__name;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h3db1016f__0;
    VlTriggerScheduler __VtrigSched_h29537b52__0;

    // INTERNAL VARIABLES
    Vpipeline_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vpipeline_tb___024root(Vpipeline_tb__Syms* symsp, const char* namep);
    ~Vpipeline_tb___024root();
    VL_UNCOPYABLE(Vpipeline_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
