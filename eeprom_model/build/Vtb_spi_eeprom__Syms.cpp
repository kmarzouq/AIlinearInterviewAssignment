// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom.h"
#include "Vtb_spi_eeprom___024root.h"

// FUNCTIONS
Vtb_spi_eeprom__Syms::~Vtb_spi_eeprom__Syms()
{
}

Vtb_spi_eeprom__Syms::Vtb_spi_eeprom__Syms(VerilatedContext* contextp, const char* namep, Vtb_spi_eeprom* modelp)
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
    __Vscope_tb_spi_eeprom.configure(this, name(), "tb_spi_eeprom", "tb_spi_eeprom", -9, VerilatedScope::SCOPE_OTHER);
}
