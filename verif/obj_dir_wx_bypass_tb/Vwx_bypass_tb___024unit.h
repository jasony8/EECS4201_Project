// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vwx_bypass_tb.h for the primary calling header

#ifndef VERILATED_VWX_BYPASS_TB___024UNIT_H_
#define VERILATED_VWX_BYPASS_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vwx_bypass_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vwx_bypass_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vwx_bypass_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vwx_bypass_tb___024unit();
    ~Vwx_bypass_tb___024unit();
    void ctor(Vwx_bypass_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vwx_bypass_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
