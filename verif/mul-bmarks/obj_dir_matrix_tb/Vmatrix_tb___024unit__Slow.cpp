// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix_tb.h for the primary calling header

#include "Vmatrix_tb__pch.h"


Vmatrix_tb___024unit::Vmatrix_tb___024unit() = default;
Vmatrix_tb___024unit::~Vmatrix_tb___024unit() = default;

void Vmatrix_tb___024unit::ctor(Vmatrix_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vmatrix_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vmatrix_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
