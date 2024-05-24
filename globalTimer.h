/**
 * @file globalTimer.h
 * @brief This file contains global timinig functions, useful to calculate time deltas for PID controllers
*/

#ifndef GLOBAL_TIMER_H
#define GLOBAL_TIMER_H

/**
 * (Re-)starts the global timekeeping in us, this is called during initial setup. Only needs to be called again if the timer should be reset. Uses a 32-bit timer by combining timers 4 and 5.
 */
void globalTimer_resetGlobalTimekeeping();

/**
 * Returns the time since power up. Specifically, counting starts just after PLL has been locked.
 **/
unsigned long globalTimer_getTimeInUS();

#endif /* GLOBAL_TIMER_H */
