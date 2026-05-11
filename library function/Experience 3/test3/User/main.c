#include "stm32f10x.h"
#include "bsp_led.h"
#include "bsp_exti.h"
#include "bsp_key.h"

void Seg_Display(uint16_t site, uint8_t code)
{
    GPIO_Write(GPIOA, site);

    GPIO_ResetBits(GPIOB, 0x1FE0);

    GPIO_SetBits(GPIOB, ((uint16_t)code) << 5);
}

int main(void)
{
    u16 i;

    LED_GPIO_Config();
    Key_GPIO_Config();
    EXTI_Key_Config();

    while(1)
    {
        
        Seg_Display(DS1, NP5);
        for(i=0;i<400;i++);

        
        Seg_Display(DS2, NP0);
        for(i=0;i<400;i++);

        
        Seg_Display(DS3, NP5);
        for(i=0;i<400;i++);

        
        Seg_Display(DS4, NP6);
        for(i=0;i<400;i++);

        
        Seg_Display(DS5, NP1);
        for(i=0;i<400;i++);

        
        Seg_Display(DS6, P5);
        for(i=0;i<400;i++);
    }
}
			//Revised by @212505615-leijunhang
