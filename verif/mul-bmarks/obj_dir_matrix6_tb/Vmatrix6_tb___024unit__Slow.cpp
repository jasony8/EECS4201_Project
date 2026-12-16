// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix6_tb.h for the primary calling header

#include "Vmatrix6_tb__pch.h"


Vmatrix6_tb___024unit::Vmatrix6_tb___024unit() = default;
Vmatrix6_tb___024unit::~Vmatrix6_tb___024unit() = default;

void Vmatrix6_tb___024unit::ctor(Vmatrix6_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vmatrix6_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vmatrix6_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
