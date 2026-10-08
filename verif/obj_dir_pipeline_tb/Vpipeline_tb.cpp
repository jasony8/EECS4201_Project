// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vpipeline_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vpipeline_tb::Vpipeline_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vpipeline_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vpipeline_tb::Vpipeline_tb(const char* _vcname__)
    : Vpipeline_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vpipeline_tb::~Vpipeline_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vpipeline_tb___024root___eval_debug_assertions(Vpipeline_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vpipeline_tb___024root___eval_static(Vpipeline_tb___024root* vlSelf);
void Vpipeline_tb___024root___eval_initial(Vpipeline_tb___024root* vlSelf);
void Vpipeline_tb___024root___eval_settle(Vpipeline_tb___024root* vlSelf);
void Vpipeline_tb___024root___eval(Vpipeline_tb___024root* vlSelf);

void Vpipeline_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vpipeline_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vpipeline_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vpipeline_tb___024root___eval_static(&(vlSymsp->TOP));
        Vpipeline_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vpipeline_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vpipeline_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vpipeline_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vpipeline_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vpipeline_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vpipeline_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vpipeline_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vpipeline_tb___024root___eval_final(Vpipeline_tb___024root* vlSelf);

VL_ATTR_COLD void Vpipeline_tb::final() {
    contextp()->executingFinal(true);
    Vpipeline_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vpipeline_tb::hierName() const { return vlSymsp->name(); }
const char* Vpipeline_tb::modelName() const { return "Vpipeline_tb"; }
unsigned Vpipeline_tb::threads() const { return 1; }
void Vpipeline_tb::prepareClone() const { contextp()->prepareClone(); }
void Vpipeline_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vpipeline_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vpipeline_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vpipeline_tb___024root__trace_init_top(Vpipeline_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vpipeline_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpipeline_tb___024root*>(voidSelf);
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vpipeline_tb___024root__trace_decl_types(tracep);
    Vpipeline_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpipeline_tb___024root__trace_register(Vpipeline_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpipeline_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vpipeline_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 163);
    Vpipeline_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
