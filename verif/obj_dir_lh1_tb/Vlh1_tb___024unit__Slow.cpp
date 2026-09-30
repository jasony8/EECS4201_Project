// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlh1_tb.h for the primary calling header

#include "Vlh1_tb__pch.h"


Vlh1_tb___024unit::Vlh1_tb___024unit() = default;
Vlh1_tb___024unit::~Vlh1_tb___024unit() = default;

void Vlh1_tb___024unit::ctor(Vlh1_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vlh1_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vlh1_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
