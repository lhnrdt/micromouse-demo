/**
 * @file switches.h
 * @brief This file contains the functions to setup and use the switches
*/
#ifndef SWITCHES_H
#define SWITCHES_H

#include <stddef.h>
#include <xc.h>

/**
 * @brief typedef for the switch callback function
*/
typedef void (*SwitchCallback)(void);

/**
 * @brief Registers a callback function for the SW1 interrupt
 */
void switches_registerSW1Callback(SwitchCallback callback);

/**
 * @brief Removes a callback function for the SW1 interrupt
 */
void switches_removeSW1Callback(SwitchCallback callback);

#endif /* SWITCHES_H */
