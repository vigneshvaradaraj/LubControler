/*
 * debounce.c
 *
 *  Created on: Dec 25, 2026
 *      Author: Maxwell
 */

#include "debounce.h"
#include "lubeCtrlPreripheral.h"

debounce_t stIgnDebounce;
debounce_t limit1Debounce;
debounce_t limit2Debounce;
debounce_t faultIndDebounce;

void initDebounce(void)
{
	// init stIGN debounce
	stIgnDebounce.instantVal = false;
	stIgnDebounce.debounceVal = false;
	stIgnDebounce.debounceVal = 0;
	stIgnDebounce.debounceThreshold = ST_IGN_DEBOUNCE;

	// init LIMIT1_DEBOUNCE debounce
	limit1Debounce.instantVal = false;
	limit1Debounce.debounceVal = false;
	limit1Debounce.debounceVal = 0;
	limit1Debounce.debounceThreshold = LIMIT1_DEBOUNCE;

	// init LIMIT2_DEBOUNCE debounce
	limit2Debounce.instantVal = false;
	limit2Debounce.debounceVal = false;
	limit2Debounce.debounceVal = 0;
	limit2Debounce.debounceThreshold = LIMIT2_DEBOUNCE;

	// init FAULT_INDICATOR_DEBOUNCE debounce
	faultIndDebounce.instantVal = false;
	faultIndDebounce.debounceVal = false;
	faultIndDebounce.debounceVal = 0;
	faultIndDebounce.debounceThreshold = FAULT_INDICATOR_DEBOUNCE;

}


void debounce(debounce_t* debounce) /*it should be called from an Timer ISR every 1 ms*/
{
	if(debounce->instantVal != debounce->debounceVal)
	{
		if(debounce->debounceCount++ > debounce->debounceThreshold)
		{
			debounce->debounceVal = debounce->instantVal;
		}
	}
	else
	{
		debounce->debounceCount = 0;
	}
}


