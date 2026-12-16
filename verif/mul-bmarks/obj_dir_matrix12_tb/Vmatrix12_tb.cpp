// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmatrix12_tb__pch.h"

//============================================================
// Constructors

Vmatrix12_tb::Vmatrix12_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmatrix12_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmatrix12_tb::Vmatrix12_tb(const char* _vcname__)
    : Vmatrix12_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmatrix12_tb::~Vmatrix12_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmatrix12_tb___024root___eval_debug_assertions(Vmatrix12_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vmatrix12_tb___024root___eval_static(Vmatrix12_tb___024root* vlSelf);
void Vmatrix12_tb___024root___eval_initial(Vmatrix12_tb___024root* vlSelf);
void Vmatrix12_tb___024root___eval_settle(Vmatrix12_tb___024root* vlSelf);
void Vmatrix12_tb___024root___eval(Vmatrix12_tb___024root* vlSelf);

void Vmatrix12_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmatrix12_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vmatrix12_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vmatrix12_tb___024root___eval_static(&(vlSymsp->TOP));
        Vmatrix12_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vmatrix12_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vmatrix12_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vmatrix12_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmatrix12_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmatrix12_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vmatrix12_tb___024root___eval_final(Vmatrix12_tb___024root* vlSelf);

VL_ATTR_COLD void Vmatrix12_tb::final() {
    contextp()->executingFinal(true);
    Vmatrix12_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmatrix12_tb::hierName() const { return vlSymsp->name(); }
const char* Vmatrix12_tb::modelName() const { return "Vmatrix12_tb"; }
unsigned Vmatrix12_tb::threads() const { return 1; }
void Vmatrix12_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmatrix12_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
