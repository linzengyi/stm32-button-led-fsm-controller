#include "led.h"
#include "pwm_control.h"
#include <stdio.h>

void led_init(volatile LED_t *led) {
	led->state = STATE_OFF;
}

void led_update_state(volatile LED_t *led)
{
    led->state = (led->state + 1) % LED_STATE_MAX;
}

void led_transfer_state(volatile LED_t *led)
{
		switch (led->state) {
			case STATE_OFF:
				pwmLevel_ch1(LED_PWM_OFF);
				disablePWM_ch1();
				printf("state: Off.\r\n");
				break;
			case STATE_LOW:
				enablePWM_ch1();
				pwmLevel_ch1(LED_PWM_LOW);
				printf("state: Low.\r\n");
				break;
			case STATE_MEDIUM:
				pwmLevel_ch1(LED_PWM_MEDIUM);
				printf("state: Medium.\r\n");
				break;
			case STATE_HIGH:
				pwmLevel_ch1(LED_PWM_HIGH);
				printf("state: HIGH.\r\n");
				break;
		}
}
