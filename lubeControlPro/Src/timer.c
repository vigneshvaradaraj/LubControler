/*
 * timer.c
 *
 *  Created on: Dec 26, 2026
 *      Author: Maxwell
 */
#include "stm32f030x8.h"
#include "debounce.h"

void initTimer(void)
{
	//Enable clock to timer 6, This is basic timer
	RCC->APB1ENR |= (1u << 4u);

	//Divide 22Mhz by 22Khz So, the result will be 1Khz
	TIM6->PSC = 22000 - 1;

	//auto reload will be loaded 10 to trigger interrupt every 10ms
	TIM6->ARR = 10 - 1;

	//Enable Processor IRQ
	NVIC_EnableIRQ(TIM6_DAC_IRQn);

	TIM6->DIER |= (1u << 0u);

	TIM6->CR1 |= (1u << 0u);
}

void tim2_pa0_pa1_pwm_init(void)
{
//	/*GPIO Cfg*/
//	/*Enable clock acess to GPIOA*/
//	RCC->AHB1ENR |= GPIOAEN;
//	/*Set PA0 and PA1 mode to alternate function mode*/
//	GPIOA->MODER |= (2U << 0);
//	GPIOA->MODER |= (2U << 2);
//	/*Set alternate function type to TIM2 (AF01)*/
//	/*PA0*/
//	GPIOA->AFR[0] |= (1U << 0U);
//	GPIOA->AFR[0] &= ~(1U << 1U);
//	GPIOA->AFR[0] &= ~(1U << 2U);
//	GPIOA->AFR[0] &= ~(1U << 3U);
//	/*PA1*/
//	GPIOA->AFR[0] |= (1U << 4U);
//	GPIOA->AFR[0] &= ~(1U << 5U);
//	GPIOA->AFR[0] &= ~(1U << 6U);
//	GPIOA->AFR[0] &= ~(1U << 7U);
//	/*TIM2 Cfg*/
//	/*Enable clock access to TIM2*/
//	RCC->APB1ENR |= TIM2EN;
//	/*Set timer prescaler*/
//	/*APB1 = 16Mz Bydefault*/
//	TIM2->PSC = 0;
//	/*Set auto-reload value*/
//	/*16 000 00 / 100 = 16 000 .ie 16KHz */
//	TIM2->ARR = 100 - 1;
//	/*Reset the timer count*/
//	TIM2->CNT = 0;
//	/*Set PA1 (ch2) and PA0 (ch1) to 110 : PWM mode 1*/
//	/*CH1*/
//	TIM2->CCMR1 &= ~(1U << 4U);
//	TIM2->CCMR1 |= (1U << 5U);
//	TIM2->CCMR1 |= (1U << 6U);
//	/*CH2*/
//	TIM2->CCMR1 &= ~(1U << 12U);
//	TIM2->CCMR1 |= (1U << 13U);
//	TIM2->CCMR1 |= (1U << 14U);
//	/*Enable ch1 and ch2*/
//	/*CH1 enable*/
//	TIM2->CCER |= (1U << 0U);
//	/*CH2 enable*/
//	TIM2->CCER |= (1U << 4U);
//
//	/*Enable timer*/
//	TIM2->CR1 |= CR1_CEN;
}

void TIM6_IRQHandler(void)
{
	debounceCount(&stIgnDebounce);
	debounceCount(&limit1Debounce);
	debounceCount(&limit2Debounce);
}


