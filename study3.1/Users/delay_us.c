#include "delay_us.h"
#include "main.h"
#include "tim.h"

void delay_us(uint16_t gap)
{
    __HAL_TIM_SetCounter(&htim1,0);
    uint16_t back_cnt;
    back_cnt=__HAL_TIM_GetCounter(&htim1);
    while (back_cnt<gap)
    {
        back_cnt=__HAL_TIM_GetCounter(&htim1);
    }
    
}