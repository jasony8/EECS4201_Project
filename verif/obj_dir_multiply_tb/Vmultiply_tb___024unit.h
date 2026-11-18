// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmultiply_tb.h for the primary calling header

#ifndef VERILATED_VMULTIPLY_TB___024UNIT_H_
#define VERILATED_VMULTIPLY_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmultiply_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmultiply_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vmultiply_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmultiply_tb___024unit();
    ~Vmultiply_tb___024unit();
    void ctor(Vmultiply_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vmultiply_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
