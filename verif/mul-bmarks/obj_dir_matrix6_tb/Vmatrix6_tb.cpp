// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmatrix6_tb__pch.h"

//============================================================
// Constructors

Vmatrix6_tb::Vmatrix6_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmatrix6_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmatrix6_tb::Vmatrix6_tb(const char* _vcname__)
    : Vmatrix6_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmatrix6_tb::~Vmatrix6_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmatrix6_tb___024root___eval_debug_assertions(Vmatrix6_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vmatrix6_tb___024root___eval_static(Vmatrix6_tb___024root* vlSelf);
void Vmatrix6_tb___024root___eval_initial(Vmatrix6_tb___024root* vlSelf);
void Vmatrix6_tb___024root___eval_settle(Vmatrix6_tb___024root* vlSelf);
void Vmatrix6_tb___024root___eval(Vmatrix6_tb___024root* vlSelf);

void Vmatrix6_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmatrix6_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vmatrix6_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vmatrix6_tb___024root___eval_static(&(vlSymsp->TOP));
        Vmatrix6_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vmatrix6_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vmatrix6_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vmatrix6_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmatrix6_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmatrix6_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vmatrix6_tb___024root___eval_final(Vmatrix6_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix6_tb::final() {
    contextp()->executingFinal(true);
    Vmatrix6_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmatrix6_tb::hierName() const { return vlSymsp->name(); }
const char* Vmatrix6_tb::modelName() const { return "Vmatrix6_tb"; }
unsigned Vmatrix6_tb::threads() const { return 1; }
void Vmatrix6_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmatrix6_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
