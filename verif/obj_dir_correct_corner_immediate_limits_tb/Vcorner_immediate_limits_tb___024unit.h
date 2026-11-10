// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_immediate_limits_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_IMMEDIATE_LIMITS_TB___024UNIT_H_
#define VERILATED_VCORNER_IMMEDIATE_LIMITS_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_immediate_limits_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_immediate_limits_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vcorner_immediate_limits_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_immediate_limits_tb___024unit();
    ~Vcorner_immediate_limits_tb___024unit();
    void ctor(Vcorner_immediate_limits_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vcorner_immediate_limits_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
