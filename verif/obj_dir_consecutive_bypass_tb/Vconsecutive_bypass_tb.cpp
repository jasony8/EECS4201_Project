// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vconsecutive_bypass_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vconsecutive_bypass_tb::Vconsecutive_bypass_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vconsecutive_bypass_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vconsecutive_bypass_tb::Vconsecutive_bypass_tb(const char* _vcname__)
    : Vconsecutive_bypass_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vconsecutive_bypass_tb::~Vconsecutive_bypass_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vconsecutive_bypass_tb___024root___eval_debug_assertions(Vconsecutive_bypass_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vconsecutive_bypass_tb___024root___eval_static(Vconsecutive_bypass_tb___024root* vlSelf);
void Vconsecutive_bypass_tb___024root___eval_initial(Vconsecutive_bypass_tb___024root* vlSelf);
void Vconsecutive_bypass_tb___024root___eval_settle(Vconsecutive_bypass_tb___024root* vlSelf);
void Vconsecutive_bypass_tb___024root___eval(Vconsecutive_bypass_tb___024root* vlSelf);

void Vconsecutive_bypass_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vconsecutive_bypass_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vconsecutive_bypass_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vconsecutive_bypass_tb___024root___eval_static(&(vlSymsp->TOP));
        Vconsecutive_bypass_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vconsecutive_bypass_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vconsecutive_bypass_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vconsecutive_bypass_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vconsecutive_bypass_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vconsecutive_bypass_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vconsecutive_bypass_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vconsecutive_bypass_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vconsecutive_bypass_tb___024root___eval_final(Vconsecutive_bypass_tb___024root* vlSelf);

VL_ATTR_COLD void Vconsecutive_bypass_tb::final() {
    contextp()->executingFinal(true);
    Vconsecutive_bypass_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vconsecutive_bypass_tb::hierName() const { return vlSymsp->name(); }
const char* Vconsecutive_bypass_tb::modelName() const { return "Vconsecutive_bypass_tb"; }
unsigned Vconsecutive_bypass_tb::threads() const { return 1; }
void Vconsecutive_bypass_tb::prepareClone() const { contextp()->prepareClone(); }
void Vconsecutive_bypass_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vconsecutive_bypass_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vconsecutive_bypass_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vconsecutive_bypass_tb___024root__trace_init_top(Vconsecutive_bypass_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vconsecutive_bypass_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vconsecutive_bypass_tb___024root*>(voidSelf);
    Vconsecutive_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vconsecutive_bypass_tb___024root__trace_decl_types(tracep);
    Vconsecutive_bypass_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vconsecutive_bypass_tb___024root__trace_register(Vconsecutive_bypass_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vconsecutive_bypass_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vconsecutive_bypass_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 137);
    Vconsecutive_bypass_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
