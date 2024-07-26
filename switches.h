/**
 * @file switches.h
 * @brief This file contains the functions to setup and use the switches
*/
#ifndef SWITCHES_H
#define SWITCHES_H

#include <stddef.h>
#include <xc.h>

#define SW1 PORTCbits.RC5

/**
 * @brief typedef for the switch callback function, this functor type takes 0 arguments and returns nothing
*/
typedef void (*SwitchCallback)(void);

/**
 * @brief Registers the callback function for the SW1 interrupt
 */
void switches_registerSW1Callback(SwitchCallback callback);

/**
 * @brief Removes the callback function for the SW1 interrupt
 */
void switches_removeSW1Callback(SwitchCallback callback);

#endif /* SWITCHES_H */
