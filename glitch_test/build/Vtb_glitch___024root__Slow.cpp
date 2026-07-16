// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_glitch.h for the primary calling header

#include "Vtb_glitch__pch.h"
#include "Vtb_glitch__Syms.h"
#include "Vtb_glitch___024root.h"

void Vtb_glitch___024root___ctor_var_reset(Vtb_glitch___024root* vlSelf);

Vtb_glitch___024root::Vtb_glitch___024root(Vtb_glitch__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_glitch___024root___ctor_var_reset(this);
}

void Vtb_glitch___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_glitch___024root::~Vtb_glitch___024root() {
}
