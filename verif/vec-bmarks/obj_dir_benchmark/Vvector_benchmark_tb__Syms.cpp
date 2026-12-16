// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_benchmark_tb__pch.h"
#include "Vvector_benchmark_tb.h"
#include "Vvector_benchmark_tb___024root.h"
#include "Vvector_benchmark_tb___024unit.h"

// FUNCTIONS
Vvector_benchmark_tb__Syms::~Vvector_benchmark_tb__Syms()
{
}

Vvector_benchmark_tb__Syms::Vvector_benchmark_tb__Syms(VerilatedContext* contextp, const char* namep, Vvector_benchmark_tb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_vector_benchmark_tb.configure(this, name(), "vector_benchmark_tb", "vector_benchmark_tb", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_benchmark_tb__hut__memory1__ram.configure(this, name(), "vector_benchmark_tb.hut.memory1.ram", "ram", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_benchmark_tb__hut__memory1__ram__unnamedblk1.configure(this, name(), "vector_benchmark_tb.hut.memory1.ram.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_benchmark_tb__unnamedblk1.configure(this, name(), "vector_benchmark_tb.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
}
