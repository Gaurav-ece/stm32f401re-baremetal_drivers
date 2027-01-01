#ifndef INC_STM32F401XX_GPIO_DRIVER_H_
#define INC_STM32F401XX_GPIO_DRIVER_H_

#include "stm32f401xx.h"

/*
 * configuration structure for a GPIO pin
 * */
typedef struct
{
	uint8_t GPIO_PinNumber;				/*possible values from @GPIO_PIN_NUMBERS*/
	uint8_t GPIO_PinMod;				/*possible values from @GPIO_PIN_MODES*/
	uint8_t GPIO_PinSpeed;				/*possible values from @GPIO_PIN_SPEEDS*/
	uint8_t GPIO_PinPuPdControl;		/*possible values from @GPIO_PIN_PUPD*/
	uint8_t GPIO_PinOPType;				/*possible values from @GPIO_PIN_OUTPUT_TYPE*/
	uint8_t GPIO_PinAltFunMode;
}GPIO_PinConfig_t;


/*
 * handle structure for GPIO pin
 * */
typedef struct
{
	GPIO_RegDef_t *pGPIOx; /* this pointer holds base address of the GPIO port to which the pin belongs*/
	GPIO_PinConfig_t GPIO_PinConfig;
}GPIO_Handle_t;

/*
 * @GPIO_PIN_NUMBERS
 * */
#define GPIO_PIN_NO_0		0
#define GPIO_PIN_NO_1		1
#define GPIO_PIN_NO_2		2
#define GPIO_PIN_NO_3		3
#define GPIO_PIN_NO_4		4
#define GPIO_PIN_NO_5		5
#define GPIO_PIN_NO_6		6
#define GPIO_PIN_NO_7		7
#define GPIO_PIN_NO_8		8
#define GPIO_PIN_NO_9		9
#define GPIO_PIN_NO_10		10
#define GPIO_PIN_NO_11		11
#define GPIO_PIN_NO_12		12
#define GPIO_PIN_NO_13		13
#define GPIO_PIN_NO_14		14
#define GPIO_PIN_NO_15		15
/*
 * @GPIO_PIN_MODES
 * GPIO possible modes
 * */
#define GPIO_MODE_IN		0 				//Input (reset state)
#define GPIO_MODE_OUT		1 				//General purpose output mode
#define GPIO_MODE_ALTFN 	2 				//Alternate function mode
#define GPIO_MODE_ANALOG	3				//Analog mode
#define GPIO_MODE_IT_FT		4				//Input falling edge for interrupts
#define GPIO_MODE_IT_RT		5				//Input rising edge for interrupts
#define GPIO_MODE_IT_RFT	6				//Input rising/falling edge for interrupts

/*
 * @GPIO_PIN_OUTPUT_TYPE
 * GPIO pin possible output types*/
#define GPIO_OP_TYPE_PP		0				//Push Pull
#define GPIO_OP_TYPE_OD		1				//Open Drain

/*
 * @GPIO_PIN_SPEEDS
 * GPIO pin possible output speeds
 * */
#define GPIO_SPEED_LOW 		0				//Low speed
#define GPIO_SPEED_MEDIUM	1				//Medium speed
#define GPIO_SPEED_HIGH		2				//High speed
#define GPIO_SPEED_VERYHIGH	3 				//Very high speed

/*
 * @GPIO_PIN_PUPD
 * GPIO pin pull up and pull down configuration macros
 * */
#define GPIO_NO_PUPD 		0 				//No pull-up, pull-down
#define GPIO_PIN_PU			1 				//Pull-up
#define GPIO_PIN_PD			2 				//Pull-down

/*
 * ******************************** APIs supported by GPIO Driver **********************************
 * */

/*Peripheral clock settings*/
void GPIO_ClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnorDi);

/* Init and DeInit*/
void GPIO_Init(GPIO_Handle_t *pGPIOHandle);
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx);

/*date read and write*/
uint16_t GPIO_ReadInputPort(GPIO_RegDef_t *pGPIOx);
uint8_t GPIO_ReadInputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);
void GPIO_WriteOutputPort(GPIO_RegDef_t *pGPIOx, uint16_t Value);
void GPIO_WriteOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value);
void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);

/*IRQ Configuration and ISR Handling*/
void GPIO_IRQConfig(uint8_t IRQNumber, uint8_t IRQPriority, uint8_t EnorDi);
void GPIO_IRQHandling(uint8_t PinNumber);








#endif /* INC_STM32F401XX_GPIO_DRIVER_H_ */
