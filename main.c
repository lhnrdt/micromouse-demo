/*
 *
 *         _
 *   /\/\ (_) ___ _ __ ___  _ __ ___   ___  _   _ ___  ___
 *  /    \| |/ __| '__/ _ \| '_ ` _ \ / _ \| | | / __|/ _ \
 * / /\/\ \ | (__| | | (_) | | | | | | (_) | |_| \__ \  __/
 * \/    \/_|\___|_|  \___/|_| |_| |_|\___/ \__,_|___/\___|
 *
 * Demo
 * 
 * File:   main.c
 *
 */
#include <xc.h>

#include "configBits.h"
#include "config.h"
#include "micromouse-library.h"

int toggle_LED1(void) {
    LED1 = !LED1;
    return 1;
}

int main(void) {
    boot_setup();
    

    // Demo Program

    // Initialize Timer 1 to 100ms
    timers_initTimerInMS(1, 100);
    // Register Timer 1 callback
    timers_registerTimerCallback(1, &toggle_LED1);
    
    while(1){}
    return 0;
}