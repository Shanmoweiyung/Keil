#ifndef __LED_H
#define __LED_H

#include "stm32f10x.h"

/* 数码管位选 D1~D6 -> GPIOA0~A5 */
#define DIG_GPIO_PORT GPIOA
#define DIG_GPIO_CLK  RCC_APB2Periph_GPIOA

/* 数码管段选 a~g -> GPIOB5~B11 */
/* dp -> GPIOB12 */
#define SEG_GPIO_PORT GPIOB
#define SEG_GPIO_CLK  RCC_APB2Periph_GPIOB

/* LED1 -> GPIOB0 */
#define LED3_GPIO_PORT GPIOB
#define LED3_GPIO_CLK RCC_APB2Periph_GPIOB
#define LED3_GPIO_PIN GPIO_Pin_0

#define ON 0
#define OFF 1
#define TOGGLE 2

/* 位选 */
#define DS1 0xFFFE
#define DS2 0xFFFD
#define DS3 0xFFFB
#define DS4 0xFFF7
#define DS5 0xFFEF
#define DS6 0xFFDF

/* 数字编码 */
#define P0  0x40
#define P1  0x79
#define P2  0x24
#define P3  0x30
#define P4  0x19
#define P5  0x12
#define P6  0x02
#define P7  0x78
#define P8  0x00
#define P9  0x10

/* 带小数点 */
#define NP0 0xC0
#define NP1 0xF9
#define NP2 0xA4
#define NP3 0xB0
#define NP4 0x99
#define NP5 0x92
#define NP6 0x82
#define NP7 0xF8
#define NP8 0x80
#define NP9 0x90

#define LED3(a) \
if(a==ON) \
GPIO_ResetBits(LED3_GPIO_PORT,LED3_GPIO_PIN); \
else if(a==TOGGLE) \
GPIO_WriteBit(LED3_GPIO_PORT,LED3_GPIO_PIN,(BitAction)!GPIO_ReadOutputDataBit(LED3_GPIO_PORT,LED3_GPIO_PIN)); \
else \
GPIO_SetBits(LED3_GPIO_PORT,LED3_GPIO_PIN)

void LED_GPIO_Config(void);

#endif
