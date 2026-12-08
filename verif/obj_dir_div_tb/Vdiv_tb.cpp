// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vdiv_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vdiv_tb::Vdiv_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vdiv_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vdiv_tb::Vdiv_tb(const char* _vcname__)
    : Vdiv_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vdiv_tb::~Vdiv_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vdiv_tb___024root___eval_debug_assertions(Vdiv_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vdiv_tb___024root___eval_static(Vdiv_tb___024root* vlSelf);
void Vdiv_tb___024root___eval_initial(Vdiv_tb___024root* vlSelf);
void Vdiv_tb___024root___eval_settle(Vdiv_tb___024root* vlSelf);
void Vdiv_tb___024root___eval(Vdiv_tb___024root* vlSelf);

void Vdiv_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vdiv_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vdiv_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vdiv_tb___024root___eval_static(&(vlSymsp->TOP));
        Vdiv_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vdiv_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vdiv_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vdiv_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vdiv_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vdiv_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vdiv_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vdiv_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vdiv_tb___024root___eval_final(Vdiv_tb___024root* vlSelf);

VL_ATTR_COLD void Vdiv_tb::final() {
    contextp()->executingFinal(true);
    Vdiv_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vdiv_tb::hierName() const { return vlSymsp->name(); }
const char* Vdiv_tb::modelName() const { return "Vdiv_tb"; }
unsigned Vdiv_tb::threads() const { return 1; }
void Vdiv_tb::prepareClone() const { contextp()->prepareClone(); }
void Vdiv_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vdiv_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vdiv_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vdiv_tb___024root__trace_init_top(Vdiv_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vdiv_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdiv_tb___024root*>(voidSelf);
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vdiv_tb___024root__trace_decl_types(tracep);
    Vdiv_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vdiv_tb___024root__trace_register(Vdiv_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vdiv_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vdiv_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 34);
    Vdiv_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
