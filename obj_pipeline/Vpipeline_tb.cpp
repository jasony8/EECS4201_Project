// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vpipeline_tb__pch.h"

//============================================================
// Constructors

Vpipeline_tb::Vpipeline_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vpipeline_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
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
