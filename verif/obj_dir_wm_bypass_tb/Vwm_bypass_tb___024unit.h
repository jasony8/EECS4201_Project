// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vwm_bypass_tb.h for the primary calling header

#ifndef VERILATED_VWM_BYPASS_TB___024UNIT_H_
#define VERILATED_VWM_BYPASS_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vwm_bypass_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vwm_bypass_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vwm_bypass_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vwm_bypass_tb___024unit();
    ~Vwm_bypass_tb___024unit();
    void ctor(Vwm_bypass_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vwm_bypass_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
