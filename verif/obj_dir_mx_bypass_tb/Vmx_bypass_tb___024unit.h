// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmx_bypass_tb.h for the primary calling header

#ifndef VERILATED_VMX_BYPASS_TB___024UNIT_H_
#define VERILATED_VMX_BYPASS_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vmx_bypass_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmx_bypass_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vmx_bypass_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmx_bypass_tb___024unit();
    ~Vmx_bypass_tb___024unit();
    void ctor(Vmx_bypass_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vmx_bypass_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
