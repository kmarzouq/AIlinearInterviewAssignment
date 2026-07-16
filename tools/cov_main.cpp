// ============================================================================
//  cov_main.cpp - a coverage-writing main() for Verilator coverage builds.
//
//  WHY THIS EXISTS
//  `verilator --binary --coverage` instruments the design but its generated
//  main() never writes coverage.dat, so a coverage build silently produces no
//  data. The obvious fix - writing from a static destructor - DEADLOCKS: by then
//  main()'s VerilatedContext has already been destroyed, and VerilatedCov::write()
//  hangs. So coverage must be written while the context is still alive, i.e. from
//  main() itself, after final().
//
//  This is a drop-in replacement for the generated main (same timing-aware loop),
//  used with --exe instead of --binary. It needs no testbench changes: the top
//  module's class/header are injected as macros, e.g.
//      -CFLAGS "-DVTOP=Vtb_afe -DVTOP_H=Vtb_afe.h"
//
//  Output path comes from $VERILATOR_COV_FILE; if unset nothing is written.
// ============================================================================
#include "verilated.h"
#include "verilated_cov.h"

#include <cstdlib>
#include <cstdio>
#include <memory>

#define VL_STR_(x) #x
#define VL_STR(x) VL_STR_(x)
#include VL_STR(VTOP_H)

int main(int argc, char** argv, char**) {
    Verilated::debug(0);
    const std::unique_ptr<VerilatedContext> contextp{new VerilatedContext};
    contextp->commandArgs(argc, argv);

    const std::unique_ptr<VTOP> topp{new VTOP{contextp.get()}};

    // same timing-aware loop Verilator's own --binary main uses
    while (!contextp->gotFinish()) {
        topp->eval();
        if (!topp->eventsPending()) break;
        contextp->time(topp->nextTimeSlot());
    }
    topp->final();

    // context is STILL ALIVE here - this is the whole point of the file
    const char* path = std::getenv("VERILATOR_COV_FILE");
    if (path && *path) {
        contextp->coveragep()->write(path);
        std::fprintf(stderr, "[cov] wrote %s\n", path);
    }
    return 0;
}
