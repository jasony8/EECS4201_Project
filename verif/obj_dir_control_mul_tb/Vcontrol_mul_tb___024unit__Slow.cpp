// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcontrol_mul_tb.h for the primary calling header

#include "Vcontrol_mul_tb__pch.h"


Vcontrol_mul_tb___024unit::Vcontrol_mul_tb___024unit() = default;
Vcontrol_mul_tb___024unit::~Vcontrol_mul_tb___024unit() = default;

void Vcontrol_mul_tb___024unit::ctor(Vcontrol_mul_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vcontrol_mul_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vcontrol_mul_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
