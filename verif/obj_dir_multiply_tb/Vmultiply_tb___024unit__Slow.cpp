// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmultiply_tb.h for the primary calling header

#include "Vmultiply_tb__pch.h"


Vmultiply_tb___024unit::Vmultiply_tb___024unit() = default;
Vmultiply_tb___024unit::~Vmultiply_tb___024unit() = default;

void Vmultiply_tb___024unit::ctor(Vmultiply_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vmultiply_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vmultiply_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
