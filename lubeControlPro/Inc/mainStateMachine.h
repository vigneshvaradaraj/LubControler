/*
 * mainStateMachine.h
 *
 *  Created on: Dec 25, 2026
 *      Author: Maxwell
 */

#ifndef MAINSTATEMACHINE_H_
#define MAINSTATEMACHINE_H_

typedef enum
{
	IDLE_STATE,
	RUN_STATE,
	MAX_STATE
}mainSystemMachine_t;

typedef enum
{
	ST_IGN_EVENT,
	LIMIT1_EVENT,
	LIMIT2_EVENT,
	MAX_EVENT
};


#endif /* MAINSTATEMACHINE_H_ */
