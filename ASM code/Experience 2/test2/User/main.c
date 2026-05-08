#include "stm32f10x.h"
int main(void)
{
	RCC->APB2ENR |= RCC_APB2Periph_GPIOB;
	GPIOB->CRL &= 0xFFFF00FF;
	GPIOB->CRL |= 0x00001111;
	GPIOB->ODR &= ~0x0B;
	
	
}
