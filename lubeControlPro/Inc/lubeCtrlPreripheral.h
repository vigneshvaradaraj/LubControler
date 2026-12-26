/*
 * lubeCtrlPreripheral.h
 *
 *  Created on: Dec 25, 2026
 *      Author: vignesh
 */

#ifndef LUBECTRLPRERIPHERAL_H_
#define LUBECTRLPRERIPHERAL_H_

#include <stdbool.h>

#define ST_IGN 			(1u << 6u)
#define	LIMIT1 			(1u << 2u)
#define LIMIT2 			(1u << 1u)
#define FAULT_INDICATOR (1u << 0u)

#define PWM_OUT 		(1u << 5u)

#define ST_IGN_DEBOUNCE				(100) //milli second
#define LIMIT1_DEBOUNCE				(100) //milli second
#define LIMIT2_DEBOUNCE				(100) //milli second
#define FAULT_INDICATOR_DEBOUNCE	(100) //milli second

void initLubeCtrlPeripheral(void);

bool readStIGN(void);
bool readLimit1(void);
bool readLimit2(void);

void writeFaultIndicator(bool);
void writePWMout(bool indicator);

#endif /* LUBECTRLPRERIPHERAL_H_ */
