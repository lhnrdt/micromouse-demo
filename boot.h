/**
 * @file boot.h
 * @brief This file contains the boot functions to setup the peripherals 
*/

#ifndef BOOT_H
#define BOOT_H

#include <xc.h>

/**
 * Calls all the setup functions for the system. (ADC, DMA, UART, Timer, etc.)
 */
void boot_setup(void);

/**
 * Resets the system, waits for UART TX buffer to clear before resetting the device (resetting is equivalent to pressing the reset buttons)
 */
void boot_reset(void);

#endif /* BOOT_H */
