/*
 * stm32f446xx.h
 *
 *  Created on: 04.12.2026
 *      Author: Ibo
 */

#ifndef INC_STM32F446XX_H_
#include <stdint.h>
#define INC_STM32F446XX_H_



/******************************************************************
 * Memory Base Addresses
 ******************************************************************/

#define FLASH_BASE_ADDR				(0x08000000U)							/*  FLASH Base Address 512KB    */
#define ROM_BASE_ADDR				(0x1FFF0000U)							/*  ROM Base Address 30KB       */
#define SRAM1_BASE_ADDR				(0x20000000U)							/*  SRAM1 Base Address	112KB   */
#define SRAM2_BASE_ADDR				(0x2001C000U)							/*  SRAM2 Base Address	16KB	*/


/******************************************************************
 * Bus Base Addresses
 ******************************************************************/

#define PERIPH_BASE_ADDR 			(0x40000000U)							/*  Peripheral Base Address		*/
#define APB1_BASE_ADDR				(PERIPH_BASE_ADDR + 0x00000000U)		/*  APB1 Base Address   		*/
#define APB2_BASE_ADDR				(PERIPH_BASE_ADDR + 0x00010000U)		/*  APB2 Base Address   		*/
#define AHB1_BASE_ADDR				(PERIPH_BASE_ADDR + 0x00020000U)		/*  AHB1 Base Address   		*/
#define AHB2_BASE_ADDR				(PERIPH_BASE_ADDR + 0x10000000U)		/*  AHB2 Base Address   		*/
#define AHB3_BASE_ADDR				(PERIPH_BASE_ADDR + 0x60000000U)		/*  AHB3 Base Address   		*/


/******************************************************************
 * AHB1 Peripheral Base Addresses
 ******************************************************************/

#define GPIOA_BASE_ADDR     		(AHB1_BASE_ADDR + 0x00000000U)			/*  GPIOA Base Address   		*/
#define GPIOB_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00000400U)			/*  GPIOB Base Address   		*/
#define GPIOC_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00000800U)			/*  GPIOC Base Address   		*/
#define GPIOD_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00000C00U)			/*  GPIOD Base Address   		*/
#define GPIOE_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00001000U)			/*  GPIOE Base Address   		*/
#define GPIOF_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00001400U)			/*  GPIOF Base Address   		*/
#define GPIOG_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00001800U)			/*  GPIOG Base Address   		*/
#define GPIOH_BASE_ADDR      		(AHB1_BASE_ADDR + 0x00001C00U)			/*  GPIOH Base Address   		*/

#define RCC_BASE_ADDR				(AHB1_BASE_ADDR + 0x00003800U)			/*  RCC Base Address     		*/


/******************************************************************
 * APB1 Peripheral Base Addresses
 ******************************************************************/

#define SPI2_BASE_ADDR 				(APB1_BASE_ADDR + 0x00003800U)			/*  SPI2 Base Address     		*/
#define SPI3_BASE_ADDR 				(APB1_BASE_ADDR + 0x00003C00U)			/*  SPI3 Base Address     		*/

#define USART2_BASE_ADDR			(APB1_BASE_ADDR + 0x00004400U)			/*  USART2 Base Address  		*/
#define USART3_BASE_ADDR			(APB1_BASE_ADDR + 0x00004800U)			/*  USART3 Base Address  		*/

#define UART4_BASE_ADDR				(APB1_BASE_ADDR + 0x00004C00U)			/*  UART4 Base Address    		*/
#define UART5_BASE_ADDR				(APB1_BASE_ADDR + 0x00005000U)			/*  UART5 Base Address   		*/

#define I2C1_BASE_ADDR				(APB1_BASE_ADDR + 0x00005400U)			/*  I2C1 Base Address     		*/
#define I2C2_BASE_ADDR				(APB1_BASE_ADDR + 0x00005800U)			/*  I2C2 Base Address     		*/
#define I2C3_BASE_ADDR				(APB1_BASE_ADDR + 0x00005C00U)			/*  I2C3 Base Address     		*/


/******************************************************************
 * APB2 Peripheral Base Addresses
 ******************************************************************/

#define USART1_BASE_ADDR			(APB2_BASE_ADDR + 0x00001000U)			/*  USART1 Base Address    		*/
#define USART6_BASE_ADDR			(APB2_BASE_ADDR + 0x00001400U)			/*  USART6 Base Address    		*/

#define SPI1_BASE_ADDR				(APB2_BASE_ADDR + 0x00003000U)			/*  SPI1 Base Address      		*/
#define SPI4_BASE_ADDR				(APB2_BASE_ADDR + 0x00003400U)			/*  SPI4 Base Address      		*/

#define SYSCFG_BASE_ADDR			(APB2_BASE_ADDR + 0x00003800U)			/*  SYSCFG Base Address    		*/

#define EXTI_BASE_ADDR				(APB2_BASE_ADDR + 0x00003C00U)			/*  EXTI Base Address      		*/


/******************************************************************
 * Peripheral Register Definition Structures
 ******************************************************************/

/* GPIO register map (RM0390, Section 7.4.11) */
typedef struct
{
	volatile uint32_t MODER;						/* 0x00 - Mode    						*/
	volatile uint32_t OTYPER;						/* 0x04 - OTYPER    					*/
	volatile uint32_t OSPEEDER;						/* 0x08	- OSPEEDER  					*/
	volatile uint32_t PUPDR;						/* 0x0C	- PUPDR 						*/
	volatile uint32_t IDR;							/* 0x10 - IDR 							*/
	volatile uint32_t ODR;							/* 0x14	- ODR							*/
	volatile uint32_t BSRR;							/* 0x18	- BSRR							*/
	volatile uint32_t LCKR;							/* 0x1C	- LCKR							*/
	volatile uint32_t AFR[2];						/* 0x20-0x24 - Alternate function (L/H) */

}GPIO_TypeDef_t;


/******************************************************************
 * Peripheral Instances
 ******************************************************************/

#define GPIOA 						((GPIO_TypeDef_t *)GPIOA_BASE_ADDR)
#define GPIOB 						((GPIO_TypeDef_t *)GPIOB_BASE_ADDR)
#define GPIOC 						((GPIO_TypeDef_t *)GPIOC_BASE_ADDR)
#define GPIOD 						((GPIO_TypeDef_t *)GPIOD_BASE_ADDR)
#define GPIOE 						((GPIO_TypeDef_t *)GPIOE_BASE_ADDR)
#define GPIOF 						((GPIO_TypeDef_t *)GPIOF_BASE_ADDR)
#define GPIOG 						((GPIO_TypeDef_t *)GPIOG_BASE_ADDR)
#define GPIOH 						((GPIO_TypeDef_t *)GPIOH_BASE_ADDR)





#endif /* INC_STM32F446XX_H_ */
