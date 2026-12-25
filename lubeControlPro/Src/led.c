/*
 * led.c
 *
 *  Created on: Dec 25, 2026
 *      Author: vignesh
 */

#include "led.h"

void initAllLeds(void)
{
	//Enable clock for LED port (PORTB)
	RCC->AHBENR |= (0x1u << 18u);

	//init LED1 as output PB5
	GPIOB->MODER |= (0x1u << 10u);

	//init LED2 as output PB4
	GPIOB->MODER |= (0x1u << 8u);

	//init LED3 as output PB3
	GPIOB->MODER |= (0x1u << 6u);

	//init LED4 as output PB9
	GPIOB->MODER |= (0x1u << 18u);

	//init LED5 as output PB8
	GPIOB->MODER |= (0x1u << 16u);
}

void ledOnOff(ledIndicator_t ledIndicator,ledOut_t out)
{
	switch (ledIndicator)
	{
		case OVERLOAD_LED:
		{
			if(out == LED_ON)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)LED1);
			}
			else if(out == LED_OFF)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)(LED1 + 16u));
			}
			break;
		}
		case FLT1_LED:
		{
			if(out == LED_ON)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)LED2);
			}
			else if(out == LED_OFF)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)(LED2 + 16u));
			}
			break;
		}
		case FLT2_LED:
		{
			if(out == LED_ON)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)LED3);
			}
			else if(out == LED_OFF)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)(LED3 + 16u));
			}
			break;
		}
		case CONTINUOUS_LED:
		{
			if(out == LED_ON)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)LED4);
			}
			else if(out == LED_OFF)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)(LED4 + 16u));
			}
			break;
		}
		case IGNTION_ON_LED:
		{
			if(out == LED_ON)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)LED5);
			}
			else if(out == LED_OFF)
			{
				GPIOB->BSRR |= (0x1u << (uint32_t)(LED5 + 16u));
			}
			break;
		}
	}
}


