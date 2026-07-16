// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_SPI_EEPROM__SYMS_H_
#define VERILATED_VTB_SPI_EEPROM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_spi_eeprom.h"

// INCLUDE MODULE CLASSES
#include "Vtb_spi_eeprom___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_spi_eeprom__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_spi_eeprom* const __Vm_modelp;
    std::vector<VlEvent*> __Vm_triggeredEvents;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_spi_eeprom___024root       TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_spi_eeprom;

    // CONSTRUCTORS
    Vtb_spi_eeprom__Syms(VerilatedContext* contextp, const char* namep, Vtb_spi_eeprom* modelp);
    ~Vtb_spi_eeprom__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void enqueueTriggeredEventForClearing(VlEvent& event) {
#ifdef VL_DEBUG
        if (VL_UNLIKELY(!event.isTriggered())) {
            VL_FATAL_MT(__FILE__, __LINE__, __FILE__, "event passed to 'enqueueTriggeredEventForClearing' was not triggered");
        }
#endif
        __Vm_triggeredEvents.push_back(&event);
    }
    void clearTriggeredEvents() {
        for (const auto eventp : __Vm_triggeredEvents) eventp->clearTriggered();
        __Vm_triggeredEvents.clear();
    }
};

#endif  // guard
