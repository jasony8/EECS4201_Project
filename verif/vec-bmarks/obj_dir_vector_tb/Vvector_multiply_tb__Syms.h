// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVECTOR_MULTIPLY_TB__SYMS_H_
#define VERILATED_VVECTOR_MULTIPLY_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vvector_multiply_tb.h"

// INCLUDE MODULE CLASSES
#include "Vvector_multiply_tb___024root.h"
#include "Vvector_multiply_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vvector_multiply_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vvector_multiply_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vvector_multiply_tb___024root  TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_vector_multiply_tb;
    VerilatedScope __Vscope_vector_multiply_tb__multiply_element;
    VerilatedScope __Vscope_vector_multiply_tb__unnamedblk1__unnamedblk2;

    // CONSTRUCTORS
    Vvector_multiply_tb__Syms(VerilatedContext* contextp, const char* namep, Vvector_multiply_tb* modelp);
    ~Vvector_multiply_tb__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
