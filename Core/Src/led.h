#ifndef LED_H
#define	LED_H

#define LED_STATE_MAX 	4

#define	LED_PWM_OFF			0
#define LED_PWM_LOW			250
#define LED_PWM_MEDIUM	600
#define LED_PWM_HIGH		950


typedef enum {
	STATE_OFF = 0,
	STATE_LOW,
	STATE_MEDIUM,
	STATE_HIGH
} LedState;


typedef struct {
	LedState state;
} LED_t;


void led_init(volatile LED_t *);
void led_update_state(volatile LED_t *);
void led_transfer_state(volatile LED_t *);

#endif