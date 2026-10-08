// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtrivial_addi_tb.h for the primary calling header

#ifndef VERILATED_VTRIVIAL_ADDI_TB___024UNIT_H_
#define VERILATED_VTRIVIAL_ADDI_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtrivial_addi_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtrivial_addi_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vtrivial_addi_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtrivial_addi_tb___024unit();
    ~Vtrivial_addi_tb___024unit();
    void ctor(Vtrivial_addi_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtrivial_addi_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
