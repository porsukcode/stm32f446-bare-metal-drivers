/*
 * stm32f446xx.h
 *
 *  Created on: 04.12.2026
 *      Author: Ibo
 */

#ifndef INC_STM32F446XX_H_
#define INC_STM32F446XX_H_

#include <stdint.h>

#define SET_BIT(REG, BIT)			( (REG) |=  (BIT) )
#define CLEAR_BIT(REG, BIT)			( (REG) &= ~(BIT) )
#define READ_BIT(REG, BIT)			( (REG) &  (BIT)  )
#define UNUSED(x)					(void)x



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


/* RCC register map (RM0390, Section 6.3.28) */

typedef struct
{
    volatile uint32_t CR;            				/* 0x00 - Clock control                       */
    volatile uint32_t PLLCFGR;      			    /* 0x04 - PLL configuration                   */
    volatile uint32_t CFGR;         			    /* 0x08 - Clock configuration                 */
    volatile uint32_t CIR;           				/* 0x0C - Clock interrupt                     */
    volatile uint32_t AHB1RSTR;      				/* 0x10 - AHB1 peripheral reset               */
    volatile uint32_t AHB2RSTR;      				/* 0x14 - AHB2 peripheral reset               */
    volatile uint32_t AHB3RSTR;      				/* 0x18 - AHB3 peripheral reset               */
    volatile uint32_t RESERVED0;     				/* 0x1C - Reserved                            */
    volatile uint32_t APB1RSTR;      				/* 0x20 - APB1 peripheral reset               */
    volatile uint32_t APB2RSTR;      				/* 0x24 - APB2 peripheral reset               */
    volatile uint32_t RESERVED1;     				/* 0x28 - Reserved                            */
    volatile uint32_t RESERVED2;     				/* 0x2C - Reserved                            */
    volatile uint32_t AHB1ENR;       				/* 0x30 - AHB1 peripheral clock enable        */
    volatile uint32_t AHB2ENR;       				/* 0x34 - AHB2 peripheral clock enable        */
    volatile uint32_t AHB3ENR;       				/* 0x38 - AHB3 peripheral clock enable        */
    volatile uint32_t RESERVED3;     				/* 0x3C - Reserved                            */
    volatile uint32_t APB1ENR;       				/* 0x40 - APB1 peripheral clock enable        */
    volatile uint32_t APB2ENR;       				/* 0x44 - APB2 peripheral clock enable        */
    volatile uint32_t RESERVED4;     				/* 0x48 - Reserved                            */
    volatile uint32_t RESERVED5;     				/* 0x4C - Reserved                            */
    volatile uint32_t AHB1LPENR;     				/* 0x50 - AHB1 clock enable in low power mode */
    volatile uint32_t AHB2LPENR;     				/* 0x54 - AHB2 clock enable in low power mode */
    volatile uint32_t AHB3LPENR;     				/* 0x58 - AHB3 clock enable in low power mode */
    volatile uint32_t RESERVED6;     				/* 0x5C - Reserved                            */
    volatile uint32_t APB1LPENR;     				/* 0x60 - APB1 clock enable in low power mode */
    volatile uint32_t APB2LPENR;     				/* 0x64 - APB2 clock enable in low power mode */
    volatile uint32_t RESERVED7;     				/* 0x68 - Reserved                            */
    volatile uint32_t RESERVED8;     				/* 0x6C - Reserved                            */
    volatile uint32_t BDCR;          				/* 0x70 - Backup domain control               */
    volatile uint32_t CSR;           				/* 0x74 - Clock control & status              */
    volatile uint32_t RESERVED9;     				/* 0x78 - Reserved                            */
    volatile uint32_t RESERVED10;    				/* 0x7C - Reserved                            */
    volatile uint32_t SSCGR;         				/* 0x80 - Spread spectrum clock generation    */
    volatile uint32_t PLLI2SCFGR;    				/* 0x84 - PLLI2S configuration                */
    volatile uint32_t PLLSAICFGR;    				/* 0x88 - PLLSAI configuration                */
    volatile uint32_t DCKCFGR;       				/* 0x8C - Dedicated clocks configuration      */
    volatile uint32_t CKGATENR;      				/* 0x90 - Clocks gated enable                 */
    volatile uint32_t DCKCFGR2;      				/* 0x94 - Dedicated clocks configuration 2    */
} RCC_TypeDef_t;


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

#define RCC							((RCC_TypeDef_t *)RCC_BASE_ADDR)


/******************************************************************
 * Bit Definitions: RCC_AHB1ENR (RM0390, Section 6.3.10)
 ******************************************************************/

#define RCC_AHB1ENR_GPIOAEN_Pos		(0U)										// RCC AHB1ENR register GPIOAEN Bit Position
#define RCC_AHB1ENR_GPIOAEN_Msk		(0x1 << RCC_AHB1ENR_GPIOAEN_Pos)			// RCC AHB1ENR register GPIOAEN Bit Mask
#define RCC_AHB1ENR_GPIOAEN			RCC_AHB1ENR_GPIOAEN_Msk						// RCC AHB1ENR register GPIOAEN Bit Macro

#define RCC_AHB1ENR_GPIOBEN_Pos		(1U)										// RCC AHB1ENR register GPIOBEN Bit Position
#define RCC_AHB1ENR_GPIOBEN_Msk		(0x1 << RCC_AHB1ENR_GPIOBEN_Pos)			// RCC AHB1ENR register GPIOBEN Bit Mask
#define RCC_AHB1ENR_GPIOBEN			RCC_AHB1ENR_GPIOBEN_Msk						// RCC AHB1ENR register GPIOBEN Bit Macro

#define RCC_AHB1ENR_GPIOCEN_Pos		(2U)										// RCC AHB1ENR register GPIOCEN Bit Position
#define RCC_AHB1ENR_GPIOCEN_Msk		(0x1 << RCC_AHB1ENR_GPIOCEN_Pos)			// RCC AHB1ENR register GPIOCEN Bit Mask
#define RCC_AHB1ENR_GPIOCEN			RCC_AHB1ENR_GPIOCEN_Msk						// RCC AHB1ENR register GPIOCEN Bit Macro

#define RCC_AHB1ENR_GPIODEN_Pos		(3U)										// RCC AHB1ENR register GPIODEN Bit Position
#define RCC_AHB1ENR_GPIODEN_Msk		(0x1 << RCC_AHB1ENR_GPIODEN_Pos)			// RCC AHB1ENR register GPIODEN Bit Mask
#define RCC_AHB1ENR_GPIODEN			RCC_AHB1ENR_GPIODEN_Msk						// RCC AHB1ENR register GPIODEN Bit Macro

#define RCC_AHB1ENR_GPIOEEN_Pos		(4U)										// RCC AHB1ENR register GPIOEEN Bit Position
#define RCC_AHB1ENR_GPIOEEN_Msk		(0x1 << RCC_AHB1ENR_GPIOEEN_Pos)			// RCC AHB1ENR register GPIOEEN Bit Mask
#define RCC_AHB1ENR_GPIOEEN			RCC_AHB1ENR_GPIOEEN_Msk						// RCC AHB1ENR register GPIOEEN Bit Macro

#define RCC_AHB1ENR_GPIOFEN_Pos		(5U)										// RCC AHB1ENR register GPIOFEN Bit Position
#define RCC_AHB1ENR_GPIOFEN_Msk		(0x1 << RCC_AHB1ENR_GPIOFEN_Pos)			// RCC AHB1ENR register GPIOFEN Bit Mask
#define RCC_AHB1ENR_GPIOFEN			RCC_AHB1ENR_GPIOFEN_Msk						// RCC AHB1ENR register GPIOFEN Bit Macro

#define RCC_AHB1ENR_GPIOGEN_Pos		(6U)										// RCC AHB1ENR register GPIOGEN Bit Position
#define RCC_AHB1ENR_GPIOGEN_Msk		(0x1 << RCC_AHB1ENR_GPIOGEN_Pos)			// RCC AHB1ENR register GPIOGEN Bit Mask
#define RCC_AHB1ENR_GPIOGEN			RCC_AHB1ENR_GPIOGEN_Msk						// RCC AHB1ENR register GPIOGEN Bit Macro

#define RCC_AHB1ENR_GPIOHEN_Pos		(7U)										// RCC AHB1ENR register GPIOHEN Bit Position
#define RCC_AHB1ENR_GPIOHEN_Msk		(0x1 << RCC_AHB1ENR_GPIOHEN_Pos)			// RCC AHB1ENR register GPIOHEN Bit Mask
#define RCC_AHB1ENR_GPIOHEN			RCC_AHB1ENR_GPIOHEN_Msk						// RCC AHB1ENR register GPIOHEN Bit Macro




#include "rcc.h"


#endif /* INC_STM32F446XX_H_ */
