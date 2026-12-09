// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcontrol_mul_tb.h for the primary calling header

#ifndef VERILATED_VCONTROL_MUL_TB___024UNIT_H_
#define VERILATED_VCONTROL_MUL_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcontrol_mul_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcontrol_mul_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vcontrol_mul_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcontrol_mul_tb___024unit();
    ~Vcontrol_mul_tb___024unit();
    void ctor(Vcontrol_mul_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vcontrol_mul_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
