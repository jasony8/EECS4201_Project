// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_BENCHMARK_TB__SYMS_H_
#define VERILATED_VVECTOR_BENCHMARK_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_benchmark_tb.h"

// INCLUDE MODULE CLASSES
#include "Vvector_benchmark_tb___024root.h"
#include "Vvector_benchmark_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_benchmark_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_benchmark_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_benchmark_tb___024root TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_vector_benchmark_tb;
    VerilatedScope __Vscope_vector_benchmark_tb__hut__memory1__ram;
    VerilatedScope __Vscope_vector_benchmark_tb__hut__memory1__ram__unnamedblk1;
    VerilatedScope __Vscope_vector_benchmark_tb__unnamedblk1;

    // CONSTRUCTORS
    Vvector_benchmark_tb__Syms(VerilatedContext* contextp, const char* namep, Vvector_benchmark_tb* modelp);
    ~Vvector_benchmark_tb__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
