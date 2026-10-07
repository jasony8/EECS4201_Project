// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vconsecutive_bypass_tb.h for the primary calling header

#ifndef VERILATED_VCONSECUTIVE_BYPASS_TB___024UNIT_H_
#define VERILATED_VCONSECUTIVE_BYPASS_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vconsecutive_bypass_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vconsecutive_bypass_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vconsecutive_bypass_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vconsecutive_bypass_tb___024unit();
    ~Vconsecutive_bypass_tb___024unit();
    void ctor(Vconsecutive_bypass_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vconsecutive_bypass_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
