#include "stm32f10x.h"
int main(void)
{
	RCC->APB2ENR |= RCC_APB2Periph_GPIOD;
	GPIOD->CRL &= 0xFF000000;
	GPIOD->CRL |= 0x00111111;
	GPIOD->ODR &= ~(1<<0); 
	GPIOD->ODR &= ~(1<<1);
	GPIOD->ODR &= ~(1<<2);
	GPIOD->ODR &= ~(1<<3);
	GPIOD->ODR &= ~(1<<4);
	GPIOD->ODR &= ~(1<<5);
}