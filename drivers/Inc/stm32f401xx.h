#ifndef INC_STM32F401XX_H_
#define INC_STM32F401XX_H_

#include <stdint.h>
/*
 * base address of FLASH and SRAM memories
 * */
#define FLASH_BASEADDR				0x08000000U
#define SRAM1_BASEADDR				0x20000000U
#define SRAM_BASEADDR				SRAM1_BASEADDR
#define ROM_BASEADDR				0x1FFF0000U

/*
 * base address of AHBx APBx bus peripherals
 * */

#define PERIPH_BASE					0x40000000U
#define APB1PERIPH_BASE				PERIPH_BASE
#define APB2PERIPH_BASE				0x40010000U
#define AHB1PERIPH_BASE				0x40020000U
#define AHB2PERIPH_BASE				0x50000000U

/*
 * base address of peripherals which are hanging on AHB1 bus
 * */
#define GPIOA_BASEADDR				(AHB1PERIPH_BASE + 0x0000)
#define GPIOB_BASEADDR				(AHB1PERIPH_BASE + 0x0400)
#define GPIOC_BASEADDR				(AHB1PERIPH_BASE + 0x0800)
#define GPIOD_BASEADDR				(AHB1PERIPH_BASE + 0x0C00)
#define GPIOE_BASEADDR				(AHB1PERIPH_BASE + 0x1000)
#define GPIOH_BASEADDR				(AHB1PERIPH_BASE + 0x1C00)
#define RCC_BASEADDR				(AHB1PERIPH_BASE + 0x3800)

/*
 * base address of peripherals which are hanging on APB1 bus
 * */
#define I2C1_BASEADDR				(APB1PERIPH_BASE + 0x5400)
#define I2C2_BASEADDR				(APB1PERIPH_BASE + 0x5800)
#define I2C3_BASEADDR				(APB1PERIPH_BASE + 0x5C00)
#define SPI2_BASEADDR				(APB1PERIPH_BASE + 0x3800)
#define SPI3_BASEADDR				(APB1PERIPH_BASE + 0x3C00)
#define USART2_BASEADDR				(APB1PERIPH_BASE + 0x4400)

/*
 * base address of peripherals which are hanging on APB2 bus
 * */
#define USART1_BASEADDR				(APB2PERIPH_BASE + 0x1000)
#define USART6_BASEADDR				(APB2PERIPH_BASE + 0x1400)
#define SPI1_BASEADDR				(APB2PERIPH_BASE + 0x3000)
#define SPI4_BASEADDR				(APB2PERIPH_BASE + 0x3400)
#define SYSCFG_BASEADDR				(APB2PERIPH_BASE + 0x3800)
#define EXTI_BASEADDR				(APB2PERIPH_BASE + 0x3C00)

/**********************************peripheral register definition structures******************************************/
/*
 * peripheral register definition structure for GPIO
 * */
typedef struct
{
	volatile uint32_t  MODER;				/*GPIO port mode register				Address offset: 0x00*/
	volatile uint32_t  OTYPER;				/*GPIO port output type register		Address offset: 0x04*/
	volatile uint32_t  OSPEEDR;				/*GPIO port output speed register		Address offset: 0x08*/
	volatile uint32_t  PUPDR;				/*GPIO port pull-up/pull-down register	Address offset: 0x0C*/
	volatile uint32_t  IDR;					/*GPIO port input data register			Address offset: 0x10*/
	volatile uint32_t  ODR;					/*GPIO port output data register		Address offset: 0x14*/
	volatile uint32_t  BSRR;				/*GPIO port bit set/reset register		Address offset: 0x18*/
	volatile uint32_t  LCKR;				/*GPIO port configuration lock register	Address offset: 0x1C*/
	volatile uint32_t  AFRL;				/*GPIO alternate function low register	Address offset: 0x20*/
	volatile uint32_t  AFRH;				/*GPIO alternate function high register Address offset: 0x24*/
}GPIO_RegDef_t;

typedef struct
{
	volatile uint32_t CR;					/*										Address offset: 0x00*/
	volatile uint32_t PLLCFGR;				/*										Address offset: 0x04*/
	volatile uint32_t CFGR;					/*										Address offset: 0x08*/
	volatile uint32_t CIR;					/*										Address offset: 0x0C*/
	volatile uint32_t AHB1RSTR ;			/*										Address offset: 0x10*/
	volatile uint32_t AHB2RSTR ;			/*										Address offset: 0x14*/
	uint32_t Reserved0;						/*										Address offset: 0x18*/
	uint32_t Reserved1;						/*										Address offset: 0x1C*/
	volatile uint32_t APB1RSTR;				/*										Address offset: 0x20*/
	volatile uint32_t APB2RSTR;				/*										Address offset: 0x24*/
	uint32_t Reserved2;						/*										Address offset: 0x28*/
	uint32_t Reserved3;						/*										Address offset: 0x2C*/
	volatile uint32_t AHB1ENR;				/*										Address offset: 0x30*/
	volatile uint32_t AHB2ENR ;				/*										Address offset: 0x34*/
	uint32_t Reserved4;						/*										Address offset: 0x38*/
	uint32_t Reserved5;						/*										Address offset: 0x3C*/
	volatile uint32_t APB1ENR;				/*										Address offset: 0x40*/
	volatile uint32_t APB2ENR;				/*										Address offset: 0x44*/
	uint32_t Reserved6;						/*										Address offset: 0x48*/
	uint32_t Reserved7;						/*										Address offset: 0x4C*/
	volatile uint32_t AHB1LPENR;			/*										Address offset: 0x50*/
	volatile uint32_t AHB2LPENR;			/*										Address offset: 0x54*/
	uint32_t Reserved8;						/*										Address offset: 0x58*/
	uint32_t Reserved9;						/*										Address offset: 0x5C*/
	volatile uint32_t APB1LPENR;			/*										Address offset: 0x60*/
	volatile uint32_t APB2LPENR;			/*										Address offset: 0x64*/
	uint32_t Reserved10;					/*										Address offset: 0x68*/
	uint32_t Reserved11;					/*										Address offset: 0x6C*/
	volatile uint32_t BDCR;					/*										Address offset: 0x70*/
	volatile uint32_t CSR;					/*										Address offset: 0x74*/
	uint32_t Reserved12;					/*										Address offset: 0x78*/
	uint32_t Reserved13;					/*										Address offset: 0x7C*/
	volatile uint32_t SSCGR;				/*										Address offset: 0x80*/
	volatile uint32_t PLLI2SCFGR;			/*										Address offset: 0x84*/
	uint32_t Reserved14;					/*										Address offset: 0x88*/
	volatile uint32_t DCKCFGR;				/*										Address offset: 0x8C*/
}RCC_RegDef_t;
/*
 * peripheral definitions (peripheral base address typecasted to xx_RegDef_t)
 * */
#define GPIOA						((GPIO_RegDef_t *)GPIOA_BASEADDR)
#define GPIOB						((GPIO_RegDef_t *)GPIOB_BASEADDR)
#define GPIOC						((GPIO_RegDef_t *)GPIOC_BASEADDR)
#define GPIOD						((GPIO_RegDef_t *)GPIOD_BASEADDR)
#define GPIOE						((GPIO_RegDef_t *)GPIOE_BASEADDR)
#define GPIOH						((GPIO_RegDef_t *)GPIOH_BASEADDR)

#define RCC							((RCC_RegDef_t *)RCC_BASEADDR)

/*
 * clock enable macros for GPIOx peripherals
 * */
#define GPIOA_PCLK_EN()				(RCC->AHB1ENR |= (1<<0))
#define GPIOB_PCLK_EN()				(RCC->AHB1ENR |= (1<<1))
#define GPIOC_PCLK_EN()				(RCC->AHB1ENR |= (1<<2))
#define GPIOD_PCLK_EN()				(RCC->AHB1ENR |= (1<<3))
#define GPIOE_PCLK_EN()				(RCC->AHB1ENR |= (1<<4))
#define GPIOH_PCLK_EN()				(RCC->AHB1ENR |= (1<<7))

/*
 * clock enable macros for I2Cx peripherals
 * */
#define I2C1_PCLK_EN()				(RCC->APB1ENR |= (1<<21))
#define I2C2_PCLK_EN()				(RCC->APB1ENR |= (1<<22))
#define I2C3_PCLK_EN()				(RCC->APB1ENR |= (1<<23))
/*
 * clock enable macros for SPIx peripherals
 * */
#define SPI1_PCLK_EN()				(RCC->APB2ENR |= (1<<12))
#define SPI2_PCLK_EN()				(RCC->APB1ENR |= (1<<14))
#define SPI3_PCLK_EN()				(RCC->APB1ENR |= (1<<15))
#define SPI4_PCLK_EN()				(RCC->APB2ENR |= (1<<13))
/*
 * clock enable macros for USARTx peripherals
 * */
#define USART1_PCLK_EN()			(RCC->APB2ENR |= (1<<4))
#define USART2_PCLK_EN()			(RCC->APB1ENR |= (1<<17))
#define USART6_PCLK_EN()			(RCC->APB2ENR |= (1<<5))

/*
 * clock enable macros for SYSCFG peripheral
 * */
#define SYSCFG_PCLK_EN()			(RCC->APB2ENR |= (1<<14))

/*
 * clock disable macros for GPIOx peripherals
 * */
#define GPIOA_PCLK_DI()				(RCC->AHB1ENR &= ~(1<<0))
#define GPIOB_PCLK_DI()				(RCC->AHB1ENR &= ~(1<<1))
#define GPIOC_PCLK_DI()				(RCC->AHB1ENR &= ~(1<<2))
#define GPIOD_PCLK_DI()				(RCC->AHB1ENR &= ~(1<<3))
#define GPIOE_PCLK_DI()				(RCC->AHB1ENR &= ~(1<<4))
#define GPIOH_PCLK_DI()				(RCC->AHB1ENR &= ~(1<<7))

/*
 * clock disable macros for I2Cx peripherals
 * */
#define I2C1_PCLK_DI()				(RCC->APB1ENR &= ~(1<<21))
#define I2C2_PCLK_DI()				(RCC->APB1ENR &= ~(1<<22))
#define I2C3_PCLK_DI()				(RCC->APB1ENR &= ~(1<<23))
/*
 * clock disable macros for SPIx peripherals
 * */
#define SPI1_PCLK_DI()				(RCC->APB2ENR &= ~(1<<12))
#define SPI2_PCLK_DI()				(RCC->APB1ENR &= ~(1<<14))
#define SPI3_PCLK_DI()				(RCC->APB1ENR &= ~(1<<15))
#define SPI4_PCLK_DI()				(RCC->APB2ENR &= ~(1<<13))
/*
 * clock disable macros for USARTx peripherals
 * */
#define USART1_PCLK_DI()			(RCC->APB2ENR &= ~(1<<4))
#define USART2_PCLK_DI()			(RCC->APB1ENR &= ~(1<<17))
#define USART6_PCLK_DI()			(RCC->APB2ENR &= ~(1<<5))

/*
 * clock disable macros for SYSCFG peripheral
 * */
#define SYSCFG_PCLK_DI()			(RCC->APB2ENR &= ~(1<<14))

/*
 * Macros to reset GPIOx peripherals
 * */
#define GPIOA_REG_RESET()			do{ (RCC->AHB1RSTR |= (1<<0));	(RCC->AHB1RSTR &= ~(1<<0)); }while(0)
#define GPIOB_REG_RESET()			do{ (RCC->AHB1RSTR |= (1<<1));	(RCC->AHB1RSTR &= ~(1<<1)); }while(0)
#define GPIOC_REG_RESET()			do{ (RCC->AHB1RSTR |= (1<<2));	(RCC->AHB1RSTR &= ~(1<<2)); }while(0)
#define GPIOD_REG_RESET()			do{ (RCC->AHB1RSTR |= (1<<3));	(RCC->AHB1RSTR &= ~(1<<3)); }while(0)
#define GPIOE_REG_RESET()			do{ (RCC->AHB1RSTR |= (1<<4));	(RCC->AHB1RSTR &= ~(1<<4)); }while(0)
#define GPIOH_REG_RESET()			do{ (RCC->AHB1RSTR |= (1<<7));	(RCC->AHB1RSTR &= ~(1<<7)); }while(0)

/*
 * some generic macros
 * */
#define ENABLE						1
#define DISABLE 					0
#define SET 						ENABLE
#define RESET 						DISABLE

#define GPIO_PIN_SET				SET
#define GPIO_PIN_RESET				RESET

#include "stm32f401xx_gpio_driver.h"

#endif /* INC_STM32F401XX_H_ */
