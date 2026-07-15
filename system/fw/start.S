// ============================================================================
//  start.S  -  reset + IRQ vector for the iAcoustic firmware (RAM execution)
//
//  Reset at 0x000, IRQ vector at 0x010 (PROGADDR_IRQ). Uses PicoRV32's
//  q-registers (ENABLE_IRQ_QREGS=1) for a deterministic ISR context save.
//  IRQ wrapper saves the full register file to irq_regs, calls the C handler
//  `uint32_t *irq(uint32_t *regs, uint32_t irqs)`, restores, and retirq.
// ============================================================================
#include "custom_ops.S"

	.section .text
	.global _start
	.global irq
	.global irq_enable
	.global irq_disable

// ---- reset vector (must fit before 0x10) ----
reset_vec:
	j _start

// ---- interrupt vector at 0x10 ----
.balign 16
irq_vec:
	picorv32_setq_insn(q2, x1)          // free up x1/x2 as scratch
	picorv32_setq_insn(q3, x2)

	lui x1, %hi(irq_regs)
	addi x1, x1, %lo(irq_regs)

	picorv32_getq_insn(x2, q0)          // saved return address
	sw x2,   0*4(x1)
	picorv32_getq_insn(x2, q2)          // saved x1
	sw x2,   1*4(x1)
	picorv32_getq_insn(x2, q3)          // saved x2
	sw x2,   2*4(x1)

	sw x3,   3*4(x1)
	sw x4,   4*4(x1)
	sw x5,   5*4(x1)
	sw x6,   6*4(x1)
	sw x7,   7*4(x1)
	sw x8,   8*4(x1)
	sw x9,   9*4(x1)
	sw x10, 10*4(x1)
	sw x11, 11*4(x1)
	sw x12, 12*4(x1)
	sw x13, 13*4(x1)
	sw x14, 14*4(x1)
	sw x15, 15*4(x1)
#ifndef __riscv_e                       // x16..x31 do not exist in RV32E
	sw x16, 16*4(x1)
	sw x17, 17*4(x1)
	sw x18, 18*4(x1)
	sw x19, 19*4(x1)
	sw x20, 20*4(x1)
	sw x21, 21*4(x1)
	sw x22, 22*4(x1)
	sw x23, 23*4(x1)
	sw x24, 24*4(x1)
	sw x25, 25*4(x1)
	sw x26, 26*4(x1)
	sw x27, 27*4(x1)
	sw x28, 28*4(x1)
	sw x29, 29*4(x1)
	sw x30, 30*4(x1)
	sw x31, 31*4(x1)
#endif

	lui sp, %hi(irq_stack)              // dedicated IRQ stack
	addi sp, sp, %lo(irq_stack)
	lui a0, %hi(irq_regs)               // arg0 = regs
	addi a0, a0, %lo(irq_regs)
	picorv32_getq_insn(a1, q1)          // arg1 = irq bitmask
	jal ra, irq

	lui x1, %hi(irq_regs)               // reload regs base (do not trust a0)
	addi x1, x1, %lo(irq_regs)
	lw x2,   0*4(x1)
	picorv32_setq_insn(q0, x2)
	lw x2,   1*4(x1)
	picorv32_setq_insn(q1, x2)
	lw x2,   2*4(x1)
	picorv32_setq_insn(q2, x2)

	lw x3,   3*4(x1)
	lw x4,   4*4(x1)
	lw x5,   5*4(x1)
	lw x6,   6*4(x1)
	lw x7,   7*4(x1)
	lw x8,   8*4(x1)
	lw x9,   9*4(x1)
	lw x10, 10*4(x1)
	lw x11, 11*4(x1)
	lw x12, 12*4(x1)
	lw x13, 13*4(x1)
	lw x14, 14*4(x1)
	lw x15, 15*4(x1)
#ifndef __riscv_e                       // x16..x31 do not exist in RV32E
	lw x16, 16*4(x1)
	lw x17, 17*4(x1)
	lw x18, 18*4(x1)
	lw x19, 19*4(x1)
	lw x20, 20*4(x1)
	lw x21, 21*4(x1)
	lw x22, 22*4(x1)
	lw x23, 23*4(x1)
	lw x24, 24*4(x1)
	lw x25, 25*4(x1)
	lw x26, 26*4(x1)
	lw x27, 27*4(x1)
	lw x28, 28*4(x1)
	lw x29, 29*4(x1)
	lw x30, 30*4(x1)
	lw x31, 31*4(x1)
#endif

	picorv32_getq_insn(x1, q1)
	picorv32_getq_insn(x2, q2)
	picorv32_retirq_insn()

// ---- C-runtime startup ----
.balign 4
_start:
	lui sp, %hi(_stack_top)
	addi sp, sp, %lo(_stack_top)
	.option push
	.option norelax
	lui gp, %hi(__global_pointer$)
	addi gp, gp, %lo(__global_pointer$)
	.option pop

	// clear .bss
	la a0, _sbss
	la a1, _ebss
bss_loop:
	bge a0, a1, bss_done
	sw zero, 0(a0)
	addi a0, a0, 4
	j bss_loop
bss_done:
	jal ra, main
hang:
	j hang

// enable IRQ 5 and 6 (0 = enabled in the mask)
irq_enable:
	li t0, ~((1<<5)|(1<<6))
	picorv32_maskirq_insn(zero, t0)
	ret

// mask all IRQs
irq_disable:
	li t0, 0xFFFFFFFF
	picorv32_maskirq_insn(zero, t0)
	ret

	.section .bss
	.balign 4
irq_regs:
	.fill 32, 4, 0
	.fill 64, 4, 0        // IRQ stack space
irq_stack:
