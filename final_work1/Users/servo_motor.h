#ifndef SERVO_MOTOR_H
#define SERVO_MOTOR_H

#include <stdint.h>

void servo_motor_int(void);
void servo_motor_dri(uint16_t angle);
void servo_motor_ctr(uint16_t start,uint16_t stop,uint16_t gap);

#endif
