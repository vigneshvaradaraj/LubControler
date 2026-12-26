/*
 * debounce.h
 *
 *  Created on: Dec 25, 2026
 *      Author: Maxwell
 */

#ifndef DEBOUNCE_H_
#define DEBOUNCE_H_

#include <stdbool.h>

typedef struct
{
	bool instantVal;
	bool debounceVal;
	int debounceCount;
	const int debounceThreshold;
}debounce_t;

extern debounce_t stIgnDebounce;
extern debounce_t limit1Debounce;
extern debounce_t limit2Debounce;

void initDebounce(void);
void debounceCount(debounce_t* debounce);

#endif /* DEBOUNCE_H_ */
