#ifndef PWM_CONTROL_H
#define	PWM_CONTROL_H

#include "main.h"

void enablePWM_ch1(void);
void disablePWM_ch1(void);
void pwmLevel_ch1(uint32_t);

void enablePWM_ch2(void);
void disablePWM_ch2(void);
void pwmLevel_ch2(uint32_t);

void enablePWM_ch3(void);
void disablePWM_ch3(void);
void pwmLevel_ch3(uint32_t);

#endif