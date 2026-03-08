#ifndef TIME_H
#define TIME_H
#include "main.h"

extern volatile uint32_t tim7_tick;
// delay 1ms
void tim7_delay(uint32_t);

#endif