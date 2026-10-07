// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstore_load_tb.h for the primary calling header

#include "Vstore_load_tb__pch.h"


Vstore_load_tb___024unit::Vstore_load_tb___024unit() = default;
Vstore_load_tb___024unit::~Vstore_load_tb___024unit() = default;

void Vstore_load_tb___024unit::ctor(Vstore_load_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vstore_load_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vstore_load_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
