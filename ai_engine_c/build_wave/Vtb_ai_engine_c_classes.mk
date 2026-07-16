# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_ai_engine_c.mk for the caller.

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
	Vtb_ai_engine_c \
	Vtb_ai_engine_c___024root__DepSet_h794cf1bc__0 \
	Vtb_ai_engine_c___024root__DepSet_h794cf1bc__1 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__0 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__1 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__2 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__3 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__4 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__5 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__6 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__7 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__8 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__9 \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__10 \
	Vtb_ai_engine_c__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_ai_engine_c___024root__Slow \
	Vtb_ai_engine_c___024root__DepSet_h794cf1bc__0__Slow \
	Vtb_ai_engine_c___024root__DepSet_h07e3df5b__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_ai_engine_c__Dpi \
	Vtb_ai_engine_c__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_ai_engine_c__Syms \
	Vtb_ai_engine_c__Trace__0__Slow \
	Vtb_ai_engine_c__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_vcd_c \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
