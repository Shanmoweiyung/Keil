#include "stm32f10x_it.h"
#include "bsp_led.h"
#include "bsp_exti.h"

void KEY1_IRQHandler(void)
{
    if(EXTI_GetITStatus(KEY1_INT_EXTI_LINE) != RESET)
    {
        LED3(TOGGLE);

        EXTI_ClearITPendingBit(KEY1_INT_EXTI_LINE);
    }
}