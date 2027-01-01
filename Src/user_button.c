#include "stm32f401xx.h"

void delay(uint32_t counter)
{
	for(uint32_t i = 0; i<counter; i++);
}
int main(void)
{
	/*
	 * external button at PB12 with internal PULL UP configuration which toggles internal LED at PA5 on each press
	 * */
	GPIO_Handle_t GPIOSW;
	GPIOSW.pGPIOx = GPIOB;
	GPIOSW.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_12;
	GPIOSW.GPIO_PinConfig.GPIO_PinMod = GPIO_MODE_IN;
	GPIOSW.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_PIN_PU;

	GPIO_Handle_t GPIOLED;
	GPIOLED.pGPIOx = GPIOA;
	GPIOLED.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_5;
	GPIOLED.GPIO_PinConfig.GPIO_PinMod = GPIO_MODE_OUT;
	GPIOLED.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_HIGH;
	GPIOLED.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
	GPIOLED.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_NO_PUPD;

	GPIO_ClockControl(GPIOA, ENABLE);
	GPIO_Init(&GPIOLED);

	GPIO_ClockControl(GPIOB, ENABLE);
	GPIO_Init(&GPIOSW);

	while(1){
		if(!(GPIO_ReadInputPin(GPIOB,  GPIO_PIN_NO_12))){
			delay(200000);
			GPIO_ToggleOutputPin(GPIOA, GPIO_PIN_NO_5);
		}
	}
	return 0;
}
