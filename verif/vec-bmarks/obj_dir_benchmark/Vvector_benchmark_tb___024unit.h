// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_benchmark_tb.h for the primary calling header

#ifndef VERILATED_VVECTOR_BENCHMARK_TB___024UNIT_H_
#define VERILATED_VVECTOR_BENCHMARK_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vvector_benchmark_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_benchmark_tb___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_benchmark_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_benchmark_tb___024unit(Vvector_benchmark_tb__Syms* symsp, const char* v__name);
    ~Vvector_benchmark_tb___024unit();
    VL_UNCOPYABLE(Vvector_benchmark_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
