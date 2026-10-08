// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_immediate_limits_tb.h for the primary calling header

#include "Vcorner_immediate_limits_tb__pch.h"


Vcorner_immediate_limits_tb___024unit::Vcorner_immediate_limits_tb___024unit() = default;
Vcorner_immediate_limits_tb___024unit::~Vcorner_immediate_limits_tb___024unit() = default;

void Vcorner_immediate_limits_tb___024unit::ctor(Vcorner_immediate_limits_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vcorner_immediate_limits_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vcorner_immediate_limits_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
