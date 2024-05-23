/**
 * @file leds.h
 */
#ifndef LEDS_H
#define LEDS_H

#include <xc.h>

// LED CONFIG
#define LED1 LATBbits.LATB6
#define LED2 LATBbits.LATB5
#define LED3 LATBbits.LATB10
#define LED4 LATBbits.LATB11
#define LEDON 0  // LED is on when the pin is low
#define LEDOFF 1 // LED is off when the pin is high

#endif /* LEDS_H */
