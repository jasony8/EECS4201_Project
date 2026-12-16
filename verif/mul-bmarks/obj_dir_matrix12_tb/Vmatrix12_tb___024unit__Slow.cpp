// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix12_tb.h for the primary calling header

#include "Vmatrix12_tb__pch.h"


Vmatrix12_tb___024unit::Vmatrix12_tb___024unit() = default;
Vmatrix12_tb___024unit::~Vmatrix12_tb___024unit() = default;

void Vmatrix12_tb___024unit::ctor(Vmatrix12_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vmatrix12_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vmatrix12_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
