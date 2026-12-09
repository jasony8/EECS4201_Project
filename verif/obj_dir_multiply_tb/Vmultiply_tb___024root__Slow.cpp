// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmultiply_tb.h for the primary calling header

#include "Vmultiply_tb__pch.h"

void Vmultiply_tb___024root___ctor_var_reset(Vmultiply_tb___024root* vlSelf);

Vmultiply_tb___024root::Vmultiply_tb___024root(Vmultiply_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmultiply_tb___024root___ctor_var_reset(this);
}

void Vmultiply_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmultiply_tb___024root::~Vmultiply_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
