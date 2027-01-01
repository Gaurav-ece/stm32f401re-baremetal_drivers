#include <stdint.h>
#include "stm32f401xx.h"

void delay(uint32_t counter)
{
	for(uint32_t i = 0; i<counter; i++);
}
int main(void)
{
	GPIO_Handle_t GPIOLED;
	GPIOLED.pGPIOx = GPIOA;
	GPIOLED.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_5;
	GPIOLED.GPIO_PinConfig.GPIO_PinMod = GPIO_MODE_OUT;
	GPIOLED.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_HIGH;
	GPIOLED.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_OD;
	GPIOLED.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_PIN_PU;

	GPIO_ClockControl(GPIOA, ENABLE);
	GPIO_Init(&GPIOLED);

	while(1){
		GPIO_ToggleOutputPin(GPIOA, GPIO_PIN_NO_5);
		delay(100000);
	}
	return 0;
}


