#include "step_motor.h"
#include "main.h"
#include "delay_us.h"

void step_motor_dri(uint8_t dir,uint16_t angle)
    {//1.8  4
        HAL_GPIO_WritePin(DIR_GPIO_Port,DIR_Pin,dir);
        for(int i=0;i<=(angle/1.8)*4;i++)
            {
                HAL_GPIO_TogglePin(PUL_GPIO_Port,PUL_Pin);
                delay_us(500);
            }
    }


void step_motor_int(void)
    {
        HAL_GPIO_WritePin(ENA_GPIO_Port,ENA_Pin,RESET);
        HAL_GPIO_WritePin(DIR_GPIO_Port,DIR_Pin,SET);
        HAL_GPIO_WritePin(PUL_GPIO_Port,PUL_Pin,SET);
    }
