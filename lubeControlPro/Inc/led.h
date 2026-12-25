/*
 * led.h
 *
 *  Created on: Dec 25, 2026
 *      Author: Maxwell
 */

#ifndef LED_H_
#define LED_H_

#define LED1 (5u) /*PB5*/
#define LED2 (4u) /*PB4*/
#define LED3 (3u) /*PB3*/
#define LED4 (9u) /*PB9*/
#define LED5 (8u) /*PB8*/

typedef enum
{
	LED_ON = 0,
	LED_OFF,
	NOT_AVAILABLE
}ledOut_t;

typedef enum
{
	OVERLOAD_LED = 0,
	FLT1_LED,
	FLT2_LED,
	CONTINUOUS_LED,
	IGNTION_ON_LED
}ledIndicator_t;

void initAllLeds(void);
void ledOnOff(ledIndicator_t ledIndicator,ledOut_t out);


#endif /* LED_H_ */
