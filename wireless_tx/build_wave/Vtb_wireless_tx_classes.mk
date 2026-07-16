# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_wireless_tx.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_wireless_tx \
	Vtb_wireless_tx___024root__DepSet_hefd8f384__0 \
	Vtb_wireless_tx___024root__DepSet_hefd8f384__1 \
	Vtb_wireless_tx___024root__DepSet_hb4d2b4be__0 \
	Vtb_wireless_tx___024root__DepSet_hb4d2b4be__1 \
	Vtb_wireless_tx___024root__DepSet_hb4d2b4be__2 \
	Vtb_wireless_tx___024root__DepSet_hb4d2b4be__3 \
	Vtb_wireless_tx___024root__DepSet_hb4d2b4be__4 \
	Vtb_wireless_tx__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_wireless_tx___024root__Slow \
	Vtb_wireless_tx___024root__DepSet_hefd8f384__0__Slow \
	Vtb_wireless_tx___024root__DepSet_hb4d2b4be__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_wireless_tx__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_wireless_tx__Syms \
	Vtb_wireless_tx__Trace__0__Slow \
	Vtb_wireless_tx__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_vcd_c \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
