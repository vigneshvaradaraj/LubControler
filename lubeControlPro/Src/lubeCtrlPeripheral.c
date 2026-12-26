/*
 * lubeCtrlPeripheral.c
 *
 *  Created on: Dec 25, 2026
 *      Author: Maxwell
 */
#include "stm32f030x8.h"

void initLubeCtrlPeripheral(void)
{
	//enable clock for GPIOA
	RCC->AHBENR |= (1u << RCC_AHBENR_GPIOAEN);

	//set stIGN as input
	//by default these are inputs, As reset state of register

	//set stIGN as input
		//by default these are inputs, As reset state of register

	//set LIMIT1 as input
		//by default these are inputs, As reset state of register

	//set LIMIT2 as input
		//by default these are inputs, As reset state of register

	//set FaultIndicator as output
	GPIOA->MODER |= FAULT_INDICATOR;

	//set PWM Pin as output
	GPIOA->MODER |= (1u << 10u);

}

bool readStIGN(void)
{
	bool statusOfInput = false;
	if(GPIOA->IDR & ST_IGN)
	{
		statusOfInput = false;
	}
	else
	{
		statusOfInput = true;
	}
	return statusOfInput;
}
bool readLimit1(void)
{
	bool statusOfInput = false;
	if(GPIOA->IDR & LIMIT1)
	{
		statusOfInput = false;
	}
	else
	{
		statusOfInput = true;
	}
	return statusOfInput;
}
bool readLimit2(void)
{
	bool statusOfInput = false;
	if(GPIOA->IDR & LIMIT2)
	{
		statusOfInput = false;
	}
	else
	{
		statusOfInput = true;
	}
	return statusOfInput;
}

void writeFaultIndicator(bool indicator)
{
	if(true == indicator)
	{
		GPIOA->BSRR |= FAULT_INDICATOR;
	}
	else if(false == indicator)
	{
		GPIOA->BSRR |= (FAULT_INDICATOR + 16u);
	}
}

void writePWMout(bool indicator)
{
	if(true == indicator)
	{
		GPIOA->BSRR |= PWM_OUT;
	}
	else if(false == indicator)
	{
		GPIOA->BSRR |= (PWM_OUT + 16u);
	}
}
