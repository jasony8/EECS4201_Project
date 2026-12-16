// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_multiply_tb.h for the primary calling header

#ifndef VERILATED_VVECTOR_MULTIPLY_TB___024UNIT_H_
#define VERILATED_VVECTOR_MULTIPLY_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vvector_multiply_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_multiply_tb___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_multiply_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_multiply_tb___024unit(Vvector_multiply_tb__Syms* symsp, const char* v__name);
    ~Vvector_multiply_tb___024unit();
    VL_UNCOPYABLE(Vvector_multiply_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
