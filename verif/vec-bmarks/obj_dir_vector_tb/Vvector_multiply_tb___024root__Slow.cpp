// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_multiply_tb.h for the primary calling header

#include "Vvector_multiply_tb__pch.h"
#include "Vvector_multiply_tb__Syms.h"
#include "Vvector_multiply_tb___024root.h"

void Vvector_multiply_tb___024root___ctor_var_reset(Vvector_multiply_tb___024root* vlSelf);

Vvector_multiply_tb___024root::Vvector_multiply_tb___024root(Vvector_multiply_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_multiply_tb___024root___ctor_var_reset(this);
}

void Vvector_multiply_tb___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vvector_multiply_tb___024root::~Vvector_multiply_tb___024root() {
}
