// ============================================================================
//  stub.c  -  first-stage boot loader for the single-EEPROM system.
//
//  Runs from the on-chip boot ROM at power-up. Reads the application firmware
//  out of the SPI EEPROM and copies it into internal RAM at address 0, then
//  jumps to it. The EEPROM holds, starting at address 0:
//
//     [0..1]      application length in bytes (big-endian)
//     [2..2+N-1]  application image (.text/.rodata/.data)
//     [0x2000..]  ML coefficients / config (read later by the application)
//
//  Uses the same memory-mapped SPI master the application uses. Deliberately
//  tiny and dependency-free (no globals, no libc) so it fits the boot ROM and
//  needs nothing resident in RAM.
// ============================================================================
#include <stdint.h>

#define SPI_CS   (*(volatile uint32_t *)0x03000000)
#define SPI_XFER (*(volatile uint32_t *)0x03000004)
#define CS_EE    0

static inline void    cs_ee(void)     { SPI_CS = (~(1u << CS_EE)) & 0xF; }
static inline void    cs_off(void)    { SPI_CS = 0xF; }
static inline uint8_t xf(uint8_t b)   { SPI_XFER = b; return (uint8_t)SPI_XFER; }

void stub_main(void)
{
    volatile uint8_t *ram = (volatile uint8_t *)0;

    // One sequential EEPROM READ from address 0: the 25LCxxx auto-increments,
    // so the 2-byte length header and the whole application image stream out
    // back-to-back without re-issuing the command.
    cs_ee();
    xf(0x03);                                   // READ
    xf(0x00); xf(0x00);                         // start address 0x0000
    uint32_t len = ((uint32_t)xf(0) << 8) | xf(0);   // length header
    for (uint32_t i = 0; i < len; i++)
        ram[i] = xf(0);                         // copy app image into RAM
    cs_off();

    // Jump to the application at RAM address 0 (its reset vector). Use an explicit
    // jump rather than a call through a null pointer (which GCC may lower to a trap).
    asm volatile ("jr zero");
    __builtin_unreachable();
}
