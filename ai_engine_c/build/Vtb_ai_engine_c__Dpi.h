// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTB_AI_ENGINE_C__DPI_H_
#define VERILATED_VTB_AI_ENGINE_C__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:52:34
    extern void ai_clear();
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:46:34
    extern void ai_coeff(int idx, int val);
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:50:34
    extern int ai_cycles();
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:49:34
    extern int ai_push(int val);
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:45:34
    extern void ai_reset();
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:51:34
    extern int ai_result();
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:48:34
    extern void ai_run(int on);
    // DPI import at /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv:47:34
    extern void ai_thresh(int val);

#ifdef __cplusplus
}
#endif

#endif  // guard
