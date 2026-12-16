
#ifndef INC_STM32F407XX_H_
#define INC_STM32F407XX_H_

#include <stdint.h>           /* for use the unit32_t */



#define SET_BIT(REG,BIT)   (  (REG)  |=  (BIT)  )
#define CLEAR_BIT(REG,BIT) (  (REG)  &= ~(BIT)  )
#define READ_BIT(REG,BIT)  (  (REG)  &   (BIT)  )


/*
 * Memory Base Address
 */

#define FLASH_BASE_ADDR    (0x08000000UL)                     /* Flash Base Address definition  (up to 1MB)   */
#define SRAM1_BASE_ADDR    (0x20000000UL)                     /* SRAM1 Base Address definition (up to 112KB)  */
#define SRAM2_BASE_ADDR    (0x2001C000UL)                     /* SRAM2 Base Address definition (up to 16KB)   */


/*
 * Peripheral Base Addresses
 */

#define PERIPH_BASE_ADDR   (0x40000000UL)                         /* Base Address for All peripherals  */

#define APB1_BASE_ADDR     PERIPH_BASE_ADDR                       /* APB1 Bus Domain Base Address      */
#define APB2_BASE_ADDR     (PERIPH_BASE_ADDR + 0x00010000UL)      /* APB2 Bus Domain Base Address      */
#define AHB1_BASE_ADDR     (PERIPH_BASE_ADDR + 0x00020000UL)      /* AHB1 Bus Domain Base Address      */
#define AHB2_BASE_ADDR     (PERIPH_BASE_ADDR + 0x10000000UL)      /* AHB2 Bus Domain Base Address      */



/*
 * APB1 Peripherals Base Addresses
 */

#define TIM2_BASE_ADDR     APB1_BASE_ADDR                       /*  Timer 2 Base Address  */
#define TIM3_BASE_ADDR     (APB1_BASE_ADDR+0x0400UL)            /*  Timer 3 Base Address  */
#define TIM4_BASE_ADDR     (APB1_BASE_ADDR+0x0800UL)            /*  Timer 4 Base Address  */


#define SPI2_BASE_ADDR      (APB1_BASE_ADDR+0x3800UL)           /*  SPI 2 Base Address    */
#define SPI3_BASE_ADDR      (APB1_BASE_ADDR+0x3C00UL)           /*  SPI 3 Base Address    */

#define USART2_BASE_ADDR    (APB1_BASE_ADDR+0x4400UL)           /*  USART 2 Base Address  */
#define USART3_BASE_ADDR    (APB1_BASE_ADDR+0x4800UL)           /*  USART 3 Base Address  */

#define UART4_BASE_ADDR     (APB1_BASE_ADDR+0x4C00UL)           /*  UART 4 Base Address   */
#define UART5_BASE_ADDR     (APB1_BASE_ADDR+0x5000UL)           /*  UART 5 Base Address   */

#define I2C1_BASE_ADDR      (APB1_BASE_ADDR+0x5400UL)           /*  I2C 1 Base Address    */
#define I2C2_BASE_ADDR      (APB1_BASE_ADDR+0x5800UL)           /*  I2C 2 Base Address    */
#define I2C3_BASE_ADDR      (APB1_BASE_ADDR+0x5C00UL)           /*  I2C 3 Base Address    */




/*
 * APB2 Peripherals Base Addresses
 */


#define TIM1_BASE_ADDR     (APB2_BASE_ADDR)           /* Timer 1 Base Address */
#define TIM8_BASE_ADDR     (APB2_BASE_ADDR+0x0400)    /* Timer 8 Base Address */

#define USART1_BASE_ADDR   (APB2_BASE_ADDR+0x1000)    /* USART 1 Base Address */
#define USART6_BASE_ADDR   (APB2_BASE_ADDR+0x1400)    /* USART 6 Base Address */

#define SPI1_BASE_ADDR     (APB2_BASE_ADDR+0x3000)    /* SPI 1 Base Address   */
#define SPI4_BASE_ADDR     (APB2_BASE_ADDR+0x3400)    /* SPI 4 Base Address   */

#define SYSCFG_BASE_ADDR   (APB2_BASE_ADDR+0x3800)    /* SYSCFG Base Address  */
#define EXTI_BASE_ADDR     (APB2_BASE_ADDR+0x3C00)    /* EXTI Base Address    */



/*
 * AHB1 Peripherals Base Addresses
 */


#define GPIOA_BASE_ADDR    (AHB1_BASE_ADDR)              /* GPIOA Base Address  */
#define GPIOB_BASE_ADDR    (AHB1_BASE_ADDR+0x0400UL)     /* GPIOB Base Address  */
#define GPIOC_BASE_ADDR    (AHB1_BASE_ADDR+0x0800UL)     /* GPIOC Base Address  */
#define GPIOD_BASE_ADDR    (AHB1_BASE_ADDR+0x0C00UL)     /* GPIOD Base Address  */
#define GPIOE_BASE_ADDR    (AHB1_BASE_ADDR+0x1000UL)     /* GPIOE Base Address  */



#define RCC_BASE_ADDR      (AHB1_BASE_ADDR+0x3800UL)     /* RCC Base Address    */

#define DMA1_BASE_ADDR     (AHB1_BASE_ADDR+0x6000UL)     /* DMA 1 Base Address  */
#define DMA2_BASE_ADDR     (AHB1_BASE_ADDR+0x6400UL)     /* DMA 2 Base Address  */



/*
 * Peripheral Structure Definitions
 */


typedef struct
{
	volatile uint32_t MODER;             /*!<   GPIO port mode register                   Address Offset = 0x0000  */
	volatile uint32_t OTYPER; 			/*!<   GPIO port output type register            Address Offset = 0x0004  */
	volatile uint32_t OSPEEDR;			/*!<   GPIO port output speed register           Address Offset = 0x0008  */
	volatile uint32_t PUPDR;			    /*!<   GPIO port pull-up/pull-down register      Address Offset = 0x000C  */
	volatile uint32_t IDR;				/*!<   GPIO port input data register             Address Offset = 0x0010  */
	volatile uint32_t ODR;				/*!<   GPIO port output data register            Address Offset = 0x0014  */
	volatile uint32_t BSRR;				/*!<   GPIO port bit set/reset register register Address Offset = 0x0018  */
	volatile uint32_t LCKR;  			/*!<   GPIO port configuration lock register     Address Offset = 0x001C  */
	volatile uint32_t AFR[2];			/*!<   GPIO port alternate function register     Address Offset = 0x0020  */

}GPIO_TypeDef_t;



typedef struct
{

	volatile uint32_t CR;				/*!<   RCC clock control register                                    Address Offset = 0x0000  */
	volatile uint32_t PLLCFGR; 			/*!<   RCC PLL configuration register                                Address Offset = 0x0004  */
	volatile uint32_t CFGR;				/*!<   RCC clock configuration register                              Address Offset = 0x0008  */
	volatile uint32_t CIR;				/*!<   RCC clock interrupt register                                  Address Offset = 0x000C  */
	volatile uint32_t AHB1RSTR;			/*!<   RCC AHB1 peripheral reset register                            Address Offset = 0x0010  */
	volatile uint32_t AHB2RSTR;			/*!<   RCC AHB2 peripheral reset register                            Address Offset = 0x0014  */
	volatile uint32_t AHB3RSTR;			/*!<   RCC AHB3 peripheral reset register                            Address Offset = 0x0018  */
	volatile uint32_t RESETVED0;		    /*!<   RESERVED AREA                                                 Address Offset = 0x001C  */
	volatile uint32_t APB1RSTR;			/*!<   RCC APB1 peripheral reset register                            Address Offset = 0x0020  */
	volatile uint32_t APB2RSTR;			/*!<   RCC APB2 peripheral reset register                            Address Offset = 0x0024  */
	volatile uint32_t RESETVED1[2];		/*!<   RESERVED AREA                                                 Address Offset = 0x0028  */
	volatile uint32_t AHB1ENR;			/*!<   RCC AHB1 peripheral clock enable register                     Address Offset = 0x0030  */
	volatile uint32_t AHB2ENR;			/*!<   RCC AHB2 peripheral clock enable register                     Address Offset = 0x0034  */
	volatile uint32_t AHB3ENR;			/*!<   RCC AHB3 peripheral clock enable register                     Address Offset = 0x0038  */
	volatile uint32_t RESETVED2;		    /*!<   RESERVED AREA                                                 Address Offset = 0x003C  */
	volatile uint32_t APB1ENR;			/*!<   RCC APB1 peripheral clock enable register                     Address Offset = 0x0040  */
	volatile uint32_t APB2ENR;			/*!<   RCC APB2 peripheral clock enable register                     Address Offset = 0x0044  */
	volatile uint32_t RESETVED3[2];		/*!<   RESERVED AREA                                                 Address Offset = 0x0048  */
	volatile uint32_t AHB1LPENR;		    /*!<   RCC AHB1 peripheral clock enable in low power mode register   Address Offset = 0x0050  */
	volatile uint32_t AHB2LPENR;		    /*!<   RCC AHB2 peripheral clock enable in low power mode register   Address Offset = 0x0054  */
    volatile uint32_t AHB3LPENR;		    /*!<   RCC AHB3 peripheral clock enable in low power mode register   Address Offset = 0x0058  */
    volatile uint32_t RESETVED4;         /*!<   RESERVED AREA                                                 Address Offset = 0x005C  */
    volatile uint32_t APB1LPENR;         /*!<   RCC APB1 peripheral clock enable in low power mode register   Address Offset = 0x0060  */
    volatile uint32_t APB2LPENR;         /*!<   RCC APB2 peripheral clock enable in low power mode register   Address Offset = 0x0064  */
    volatile uint32_t RESETVED5[2];      /*!<   RESERVED AREA                                                 Address Offset = 0x0068  */
	volatile uint32_t BDCR;              /*!<   RCC Backup domain control register                            Address Offset = 0x0070  */
	volatile uint32_t CSR;               /*!<   RCC clock control & status register                           Address Offset = 0x0074  */
	volatile uint32_t RESETVED6[2];      /*!<   RESERVED AREA                                                 Address Offset = 0x0078  */
	volatile uint32_t SSCGR;             /*!<   spread spectrum clock generation register                     Address Offset = 0x0080  */
	volatile uint32_t PLLI2SCFGR;        /*!<   RCC PLLI2S configuration register                             Address Offset = 0x0084  */


}RCC_TypeDef_t;


/* Bases Address Definitions of Ports */

#define GPIOA         ((GPIO_TypeDef_t*) GPIOA_BASE_ADDR)
#define GPIOB         ((GPIO_TypeDef_t*) GPIOB_BASE_ADDR)
#define GPIOC         ((GPIO_TypeDef_t*) GPIOC_BASE_ADDR)
#define GPIOD         ((GPIO_TypeDef_t*) GPIOD_BASE_ADDR)
#define GPIOE         ((GPIO_TypeDef_t*) GPIOE_BASE_ADDR)


#define RCC  		  ((RCC_TypeDef_t*) RCC_BASE_ADDR)




/*
 *  RCC Bit Definitions
 */


#define RCC_AHB1ENR_GPIOAEN_Pos    (0U)                                      /*  RCC AHB1ENR Register GPIOAEN Bit Position  */
#define RCC_AHB1ENR_GPIOAEN_Msk    (0x1 << RCC_AHB1ENR_GPIOAEN_Pos)          /*  RCC AHB1ENR Register GPIOAEN Bit Mask      */
#define RCC_AHB1ENR_GPIOAEN        RCC_AHB1ENR_GPIOAEN_Msk                   /*  RCC AHB1ENR Register GPIOAEN Macro         */


#define RCC_AHB1ENR_GPIOBEN_Pos    (1U)                                      /*  RCC AHB1ENR Register GPIOBEN Bit Position  */
#define RCC_AHB1ENR_GPIOBEN_Msk    (0x1 << RCC_AHB1ENR_GPIOBEN_Pos)          /*  RCC AHB1ENR Register GPIOBEN Bit Mask      */
#define RCC_AHB1ENR_GPIOBEN        RCC_AHB1ENR_GPIOBEN_Msk				    /*  RCC AHB1ENR Register GPIOBEN Macro         */


#define RCC_AHB1ENR_GPIOCEN_Pos   (2U)										/*  RCC AHB1ENR Register GPIOCEN Bit Position  */
#define RCC_AHB1ENR_GPIOCEN_Msk   (0x1 << RCC_AHB1ENR_GPIOCEN_Pos)			/*  RCC AHB1ENR Register GPIOCEN Bit Mask      */
#define RCC_AHB1ENR_GPIOCEN       RCC_AHB1ENR_GPIOCEN_Msk					    /*  RCC AHB1ENR Register GPIOCEN Macro         */


#define RCC_AHB1ENR_GPIODEN_Pos   (3U)										/*  RCC AHB1ENR Register GPIODEN Bit Position  */
#define RCC_AHB1ENR_GPIODEN_Msk   (0x1 << RCC_AHB1ENR_GPIODEN_Pos)			/*  RCC AHB1ENR Register GPIODEN Bit Mask      */
#define RCC_AHB1ENR_GPIODEN       RCC_AHB1ENR_GPIODEN_Msk					    /*  RCC AHB1ENR Register GPIODEN Macro         */


#define RCC_AHB1ENR_GPIOEEN_Pos   (4U)										/*  RCC AHB1ENR Register GPIOEEN Bit Position  */
#define RCC_AHB1ENR_GPIOEEN_Msk   (0x1 << RCC_AHB1ENR_GPIOEEN_Pos)			/*  RCC AHB1ENR Register GPIOEEN Bit Mask      */
#define RCC_AHB1ENR_GPIOEEN       RCC_AHB1ENR_GPIOEEN_Msk					    /*  RCC AHB1ENR Register GPIOEEN Macro         */







#include "RCC.h"
#include "GPIO.h"


#endif /* INC_STM32F407XX_H_ */
