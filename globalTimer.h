/**
 * @file globalTimer.h
 * @brief This file contains global timinig functions
*/

#ifndef GLOBAL_TIMER_H
#define GLOBAL_TIMER_H

/**
 * (Re-)starts the global timekeeping in us
 */
void globalTimer_resetGlobalTimekeeping();

/**
 * Returns the time in microseconds since the program started
 **/
unsigned long globalTimer_getTimeInUS();

#endif /* GLOBAL_TIMER_H */
