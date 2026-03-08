#include "time.h"

volatile uint32_t tim7_tick = 0;


void tim7_delay(uint32_t delay_tick) {
	uint32_t current_tick;
	current_tick = tim7_tick;
	
	while ( (tim7_tick - current_tick) < delay_tick ) {
		__NOP();
	}
}