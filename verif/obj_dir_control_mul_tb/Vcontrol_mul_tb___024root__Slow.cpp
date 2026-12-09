// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcontrol_mul_tb.h for the primary calling header

#include "Vcontrol_mul_tb__pch.h"

void Vcontrol_mul_tb___024root___ctor_var_reset(Vcontrol_mul_tb___024root* vlSelf);

Vcontrol_mul_tb___024root::Vcontrol_mul_tb___024root(Vcontrol_mul_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vcontrol_mul_tb___024root___ctor_var_reset(this);
}

void Vcontrol_mul_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vcontrol_mul_tb___024root::~Vcontrol_mul_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
