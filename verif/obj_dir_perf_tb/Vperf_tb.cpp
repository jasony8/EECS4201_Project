// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vperf_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vperf_tb::Vperf_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vperf_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vperf_tb::Vperf_tb(const char* _vcname__)
    : Vperf_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vperf_tb::~Vperf_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vperf_tb___024root___eval_debug_assertions(Vperf_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vperf_tb___024root___eval_static(Vperf_tb___024root* vlSelf);
void Vperf_tb___024root___eval_initial(Vperf_tb___024root* vlSelf);
void Vperf_tb___024root___eval_settle(Vperf_tb___024root* vlSelf);
void Vperf_tb___024root___eval(Vperf_tb___024root* vlSelf);

void Vperf_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vperf_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vperf_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vperf_tb___024root___eval_static(&(vlSymsp->TOP));
        Vperf_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vperf_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vperf_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vperf_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vperf_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vperf_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vperf_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vperf_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vperf_tb___024root___eval_final(Vperf_tb___024root* vlSelf);

VL_ATTR_COLD void Vperf_tb::final() {
    contextp()->executingFinal(true);
    Vperf_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vperf_tb::hierName() const { return vlSymsp->name(); }
const char* Vperf_tb::modelName() const { return "Vperf_tb"; }
unsigned Vperf_tb::threads() const { return 1; }
void Vperf_tb::prepareClone() const { contextp()->prepareClone(); }
void Vperf_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vperf_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vperf_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vperf_tb___024root__trace_init_top(Vperf_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vperf_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vperf_tb___024root*>(voidSelf);
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vperf_tb___024root__trace_decl_types(tracep);
    Vperf_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vperf_tb___024root__trace_register(Vperf_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vperf_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vperf_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 147);
    Vperf_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
