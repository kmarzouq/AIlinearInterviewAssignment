/* Single RAM region, execute-in-place from internal PicoSoC RAM at 0x0. */
MEMORY {
    RAM (xrw) : ORIGIN = 0x00000000, LENGTH = 0x00008000   /* 32 KB */
}

SECTIONS {
    .text : {
        . = ALIGN(4);
        *(.text)            /* reset_vec / irq_vec must come first */
        *(.text*)
        *(.rodata)
        *(.rodata*)
        *(.srodata)
        *(.srodata*)
        . = ALIGN(4);
    } > RAM

    .data : {
        . = ALIGN(4);
        __global_pointer$ = . + 0x400;
        _sdata = .;
        *(.data)
        *(.data*)
        *(.sdata)
        *(.sdata*)
        . = ALIGN(4);
        _edata = .;
    } > RAM

    .bss : {
        . = ALIGN(4);
        _sbss = .;
        *(.bss)
        *(.bss*)
        *(.sbss)
        *(.sbss*)
        *(COMMON)
        . = ALIGN(4);
        _ebss = .;
    } > RAM

    . = ALIGN(16);
    _stack_top = ORIGIN(RAM) + LENGTH(RAM);
}
