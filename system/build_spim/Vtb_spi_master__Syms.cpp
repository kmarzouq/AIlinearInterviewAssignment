// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_spi_master__pch.h"
#include "Vtb_spi_master.h"
#include "Vtb_spi_master___024root.h"

// FUNCTIONS
Vtb_spi_master__Syms::~Vtb_spi_master__Syms()
{
}

Vtb_spi_master__Syms::Vtb_spi_master__Syms(VerilatedContext* contextp, const char* namep, Vtb_spi_master* modelp)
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
    __Vscope_tb_spi_master.configure(this, name(), "tb_spi_master", "tb_spi_master", -9, VerilatedScope::SCOPE_OTHER);
}
