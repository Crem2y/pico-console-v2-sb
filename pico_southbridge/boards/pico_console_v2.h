#ifndef _BOARDS_PICO_CONSOLE_V2_H
#define _BOARDS_PICO_CONSOLE_V2_H

pico_board_cmake_set(PICO_PLATFORM, rp2350)

#define CREM2Y_PICO_CONSOLE_V2
#define PICO_RP2350A 0

pico_board_cmake_set_default(PICO_FLASH_SIZE_BYTES, (2 * 1024 * 1024))

#ifndef PICO_FLASH_SIZE_BYTES
#define PICO_FLASH_SIZE_BYTES (2 * 1024 * 1024)
#endif

#endif