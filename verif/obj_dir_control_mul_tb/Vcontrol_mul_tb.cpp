// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcontrol_mul_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vcontrol_mul_tb::Vcontrol_mul_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcontrol_mul_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vcontrol_mul_tb::Vcontrol_mul_tb(const char* _vcname__)
    : Vcontrol_mul_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcontrol_mul_tb::~Vcontrol_mul_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcontrol_mul_tb___024root___eval_debug_assertions(Vcontrol_mul_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vcontrol_mul_tb___024root___eval_static(Vcontrol_mul_tb___024root* vlSelf);
void Vcontrol_mul_tb___024root___eval_initial(Vcontrol_mul_tb___024root* vlSelf);
void Vcontrol_mul_tb___024root___eval_settle(Vcontrol_mul_tb___024root* vlSelf);
void Vcontrol_mul_tb___024root___eval(Vcontrol_mul_tb___024root* vlSelf);

void Vcontrol_mul_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcontrol_mul_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vcontrol_mul_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vcontrol_mul_tb___024root___eval_static(&(vlSymsp->TOP));
        Vcontrol_mul_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vcontrol_mul_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vcontrol_mul_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vcontrol_mul_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vcontrol_mul_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vcontrol_mul_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vcontrol_mul_tb___024root___eval_final(Vcontrol_mul_tb___024root* vlSelf);

VL_ATTR_COLD void Vcontrol_mul_tb::final() {
    contextp()->executingFinal(true);
    Vcontrol_mul_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcontrol_mul_tb::hierName() const { return vlSymsp->name(); }
const char* Vcontrol_mul_tb::modelName() const { return "Vcontrol_mul_tb"; }
unsigned Vcontrol_mul_tb::threads() const { return 1; }
void Vcontrol_mul_tb::prepareClone() const { contextp()->prepareClone(); }
void Vcontrol_mul_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vcontrol_mul_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vcontrol_mul_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vcontrol_mul_tb___024root__trace_init_top(Vcontrol_mul_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vcontrol_mul_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcontrol_mul_tb___024root*>(voidSelf);
    Vcontrol_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vcontrol_mul_tb___024root__trace_decl_types(tracep);
    Vcontrol_mul_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vcontrol_mul_tb___024root__trace_register(Vcontrol_mul_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vcontrol_mul_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vcontrol_mul_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 18);
    Vcontrol_mul_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
