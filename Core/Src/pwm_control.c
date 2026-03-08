#include "main.h"

void enablePWM_ch1(void) {
	TIM3->CNT = 0;
	TIM3->CR1 |= 0x1ul;
	TIM3->CCER |= 0x1ul;
}

void disablePWM_ch1(void) {
	TIM3->CCER &= ~0x1ul;
	TIM3->CR1 &= ~0x1ul;
}

void pwmLevel_ch1(uint32_t value) {
	TIM3->CCR1 = value;
}

void enablePWM_ch2(void) {
	TIM3->CNT = 0;
	TIM3->CR1 |= 0x1ul;
	TIM3->CCER |= 0x1ul<<4;
}

void disablePWM_ch2(void) {
	TIM3->CCER &= ~(0x1ul<<4);
	TIM3->CR1 &= ~0x1ul;
}

void pwmLevel_ch2(uint32_t value) {
	TIM3->CCR2 = value;
}

void enablePWM_ch3(void) {
	TIM3->CNT = 0;
	TIM3->CR1 |= 0x1ul;
	TIM3->CCER |= 0x1ul<<8;
}

void disablePWM_ch3(void) {
	TIM3->CCER &= ~(0x1ul<<8);
	TIM3->CR1 &= ~0x1ul;
}

void pwmLevel_ch3(uint32_t value) {
	TIM3->CCR3 = value;
}