// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vrv_official_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vrv_official_tb::Vrv_official_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vrv_official_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vrv_official_tb::Vrv_official_tb(const char* _vcname__)
    : Vrv_official_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vrv_official_tb::~Vrv_official_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vrv_official_tb___024root___eval_debug_assertions(Vrv_official_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vrv_official_tb___024root___eval_static(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___eval_initial(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___eval_settle(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___eval(Vrv_official_tb___024root* vlSelf);

void Vrv_official_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vrv_official_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vrv_official_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vrv_official_tb___024root___eval_static(&(vlSymsp->TOP));
        Vrv_official_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vrv_official_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vrv_official_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vrv_official_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vrv_official_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vrv_official_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vrv_official_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vrv_official_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vrv_official_tb___024root___eval_final(Vrv_official_tb___024root* vlSelf);

VL_ATTR_COLD void Vrv_official_tb::final() {
    contextp()->executingFinal(true);
    Vrv_official_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vrv_official_tb::hierName() const { return vlSymsp->name(); }
const char* Vrv_official_tb::modelName() const { return "Vrv_official_tb"; }
unsigned Vrv_official_tb::threads() const { return 1; }
void Vrv_official_tb::prepareClone() const { contextp()->prepareClone(); }
void Vrv_official_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vrv_official_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vrv_official_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vrv_official_tb___024root__trace_init_top(Vrv_official_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vrv_official_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv_official_tb___024root*>(voidSelf);
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vrv_official_tb___024root__trace_decl_types(tracep);
    Vrv_official_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vrv_official_tb___024root__trace_register(Vrv_official_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vrv_official_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vrv_official_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 150);
    Vrv_official_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
