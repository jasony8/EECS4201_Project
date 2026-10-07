// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwx_bypass_tb.h for the primary calling header

#include "Vwx_bypass_tb__pch.h"


Vwx_bypass_tb___024unit::Vwx_bypass_tb___024unit() = default;
Vwx_bypass_tb___024unit::~Vwx_bypass_tb___024unit() = default;

void Vwx_bypass_tb___024unit::ctor(Vwx_bypass_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vwx_bypass_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vwx_bypass_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
