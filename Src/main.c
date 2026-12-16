
#include <stdint.h>
#include "stm32f407xx.h"

void SystemInit(void)
{
	/* FPU (CP10 ve CP11) aktif et */
	(*(volatile uint32_t *)0xE000ED88UL) |= ((3UL << 20) | (3UL << 22));
	__asm volatile ("dsb");
	__asm volatile ("isb");
}

static void GPIO_LedConfig();

int main(void)
{

	GPIO_LedConfig();

	GPIO_WritePin(GPIOD,GPIO_PIN_12 |GPIO_PIN_13 |GPIO_PIN_14 |GPIO_PIN_15 , GPIO_Pin_Set );

	for(;;);
}


static void GPIO_LedConfig()
{
	GPIO_InitTypeDef_t GPIO_LedStruct = { 0 };

	RCC_GPIOD_CLK_ENABLE();   // Clock is active

	GPIO_LedStruct.pinNumber = GPIO_PIN_12 | GPIO_PIN_13 | GPIO_PIN_14 | GPIO_PIN_15  ;
	GPIO_LedStruct.Mode = GPIO_MODE_OUTPUT;
	GPIO_LedStruct.Speed = GPIO_SPEED_LOW;
	GPIO_LedStruct.Otype = GPIO_OTYPE_PUSH_PULL;
	GPIO_LedStruct.PuPd = GPIO_PUPD_NOPULL;

	GPIO_Init(GPIOD, &GPIO_LedStruct);   // Config


}
