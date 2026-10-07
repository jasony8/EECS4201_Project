// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmx_bypass_tb.h for the primary calling header

#include "Vmx_bypass_tb__pch.h"


Vmx_bypass_tb___024unit::Vmx_bypass_tb___024unit() = default;
Vmx_bypass_tb___024unit::~Vmx_bypass_tb___024unit() = default;

void Vmx_bypass_tb___024unit::ctor(Vmx_bypass_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vmx_bypass_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vmx_bypass_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
