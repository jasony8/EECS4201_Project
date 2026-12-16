// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_multiply_tb__pch.h"
#include "Vvector_multiply_tb.h"
#include "Vvector_multiply_tb___024root.h"
#include "Vvector_multiply_tb___024unit.h"

// FUNCTIONS
Vvector_multiply_tb__Syms::~Vvector_multiply_tb__Syms()
{
}

Vvector_multiply_tb__Syms::Vvector_multiply_tb__Syms(VerilatedContext* contextp, const char* namep, Vvector_multiply_tb* modelp)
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
    __Vscope_vector_multiply_tb.configure(this, name(), "vector_multiply_tb", "vector_multiply_tb", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_multiply_tb__multiply_element.configure(this, name(), "vector_multiply_tb.multiply_element", "multiply_element", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_multiply_tb__unnamedblk1__unnamedblk2.configure(this, name(), "vector_multiply_tb.unnamedblk1.unnamedblk2", "unnamedblk2", -9, VerilatedScope::SCOPE_OTHER);
}
