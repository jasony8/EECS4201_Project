// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_benchmark_tb__pch.h"

//============================================================
// Constructors

Vvector_benchmark_tb::Vvector_benchmark_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_benchmark_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_benchmark_tb::Vvector_benchmark_tb(const char* _vcname__)
    : Vvector_benchmark_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_benchmark_tb::~Vvector_benchmark_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_benchmark_tb___024root___eval_debug_assertions(Vvector_benchmark_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_benchmark_tb___024root___eval_static(Vvector_benchmark_tb___024root* vlSelf);
void Vvector_benchmark_tb___024root___eval_initial(Vvector_benchmark_tb___024root* vlSelf);
void Vvector_benchmark_tb___024root___eval_settle(Vvector_benchmark_tb___024root* vlSelf);
void Vvector_benchmark_tb___024root___eval(Vvector_benchmark_tb___024root* vlSelf);

void Vvector_benchmark_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_benchmark_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_benchmark_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_benchmark_tb___024root___eval_static(&(vlSymsp->TOP));
        Vvector_benchmark_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_benchmark_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_benchmark_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_benchmark_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vvector_benchmark_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vvector_benchmark_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_benchmark_tb___024root___eval_final(Vvector_benchmark_tb___024root* vlSelf);

VL_ATTR_COLD void Vvector_benchmark_tb::final() {
    Vvector_benchmark_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_benchmark_tb::hierName() const { return vlSymsp->name(); }
const char* Vvector_benchmark_tb::modelName() const { return "Vvector_benchmark_tb"; }
unsigned Vvector_benchmark_tb::threads() const { return 1; }
void Vvector_benchmark_tb::prepareClone() const { contextp()->prepareClone(); }
void Vvector_benchmark_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vvector_benchmark_tb::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vvector_benchmark_tb::trace()' called on model that was Verilated without --trace option");
}
