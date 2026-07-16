// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom__Syms.h"
#include "Vtb_spi_eeprom___024root.h"

void Vtb_spi_eeprom___024root___ctor_var_reset(Vtb_spi_eeprom___024root* vlSelf);

Vtb_spi_eeprom___024root::Vtb_spi_eeprom___024root(Vtb_spi_eeprom__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_spi_eeprom___024root___ctor_var_reset(this);
}

void Vtb_spi_eeprom___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_spi_eeprom___024root::~Vtb_spi_eeprom___024root() {
}
