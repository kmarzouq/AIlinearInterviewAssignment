// ============================================================================
//  stub_start.S  -  entry for the boot stub (runs from the on-chip boot ROM).
//
//  Sets a stack at the top of RAM, then calls stub_main(), which copies the
//  application firmware out of the EEPROM into RAM at 0 and jumps to it. This
//  code lives at PROGADDR_RESET (the boot ROM base), NOT in RAM — so it must not
//  rely on anything being resident in RAM yet.
// ============================================================================
	.section .text
	.global _start
_start:
	lui  sp, %hi(0x00008000)        // top of 32 KB internal RAM
	addi sp, sp, %lo(0x00008000)
	jal  ra, stub_main
1:	j 1b                            // stub_main jumps to the app and never returns
