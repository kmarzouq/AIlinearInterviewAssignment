/* Boot stub link script: runs in place from the on-chip boot ROM at 0x06000000.
   The stub is self-contained (no writable data / bss); everything is placed in
   the ROM image. If .data/.bss ever became non-empty the link would still put
   them here read-only, which would break at runtime — so keep stub.c global-free. */
MEMORY {
    ROM (rx) : ORIGIN = 0x06000000, LENGTH = 0x00000800   /* 2 KB */
}

SECTIONS {
    .text : {
        . = ALIGN(4);
        *(.text)            /* _start must come first */
        *(.text*)
        *(.rodata)
        *(.rodata*)
        *(.srodata)
        *(.srodata*)
        *(.data)
        *(.data*)
        *(.sdata)
        *(.sdata*)
        *(.bss)
        *(.bss*)
        *(.sbss)
        *(.sbss*)
        *(COMMON)
        . = ALIGN(4);
    } > ROM

    /DISCARD/ : { *(.comment) *(.riscv.attributes) *(.eh_frame) }
}
