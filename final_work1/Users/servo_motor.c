#include "servo_motor.h"
#include "main.h"
#include "tim.h"        /* htim3 的 extern 声明在 tim.h 中，必须包含 */

void servo_motor_int(void)
    {
        HAL_TIM_Base_Start(&htim3);
        HAL_TIM_PWM_Start(&htim3,TIM_CHANNEL_4);
    }
void servo_motor_dri(uint16_t angle)
    {//270-0
        uint16_t angle_ctr =500+ angle * 2000 / 270;
        __HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_4,angle_ctr);
    }

void servo_motor_ctr(uint16_t start,uint16_t stop,uint16_t gap)
    {
        for(int i=start;i>=stop;i--)
            {
                servo_motor_dri(i);
                HAL_Delay(gap);
            }
    }