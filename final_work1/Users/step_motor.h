#ifndef STEP_MOTOR_H
#define STEP_MOTOR_H

#include <stdint.h>

void step_motor_int(void);
void step_motor_dri(uint8_t dir,uint16_t angle);

#endif
