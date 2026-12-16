/*
 * GPIO.c
 */
#include"GPIO.h"


/*
 * @brief GPIO_Init , Configures the port and pin
 *
 * @param GPIOx = GPIO Port Base Address
 *
 * @param GPIO_ConfigStruct = User Config Structure
 *
 * @retval  Void(None)
 */

void GPIO_Init(GPIO_TypeDef_t *GPIOx, GPIO_InitTypeDef_t *GPIO_ConfigStruct )
{

	uint32_t position;
	uint32_t fakePosition = 0;
	uint32_t lastPosition = 0;

	for(position = 0; position < 16 ; position++)
	{
		fakePosition = (0x1 << position);
		lastPosition = (uint32_t)(fakePosition & (GPIO_ConfigStruct->pinNumber));
		if(lastPosition == fakePosition)
		{
			/*  MODE CONFIG  */

			uint32_t tempValue =   GPIOx->MODER;

			tempValue &= ~(0x3U << (position*2));
			tempValue |= (GPIO_ConfigStruct->Mode << (position*2));

			GPIOx->MODER = tempValue;



			if(GPIO_ConfigStruct->Mode == GPIO_MODE_OUTPUT || GPIO_ConfigStruct->Mode ==GPIO_MODE_AF)
			{
				 /*  OUTPUT TYPE CONFIG  */

				tempValue = GPIOx->OTYPER;

				tempValue &= ~(0x1U << position);
				tempValue |= (GPIO_ConfigStruct->Otype << position);

				GPIOx->OTYPER = tempValue;




				/*  OUTPUT SPEED CONFIG  */

				tempValue = GPIOx->OSPEEDR;

				tempValue &= ~(0x3U << (position*2));
				tempValue |= (GPIO_ConfigStruct->Speed << (position*2));

				GPIOx->OSPEEDR = tempValue;

			}


			/*  PULL-UP  PULL-DOWN  CONFIG  */

			tempValue = GPIOx->PUPDR;

			tempValue &= ~(0x3U << (position*2));
			tempValue |= (GPIO_ConfigStruct->PuPd << (position*2));

			GPIOx->PUPDR = tempValue;
		}
	}
}





/*
 * @brief GPIO_Write_Pin , makes pin High or Low
 *
 * @param GPIOx = GPIO Port Base Address
 *
 * @param pinNumber = GPIO Pin Number 0 - 15
 *
 * @param pinState = GPIO_Pin_Set or GPIO_Pin_Reset
 *
 * @retval  Void(None)
 */

void GPIO_WritePin(GPIO_TypeDef_t *GPIOx, uint16_t pinNumber,GPIO_PinState_t pinState)
{
	if(pinState == GPIO_Pin_Set)
	{
		GPIOx->BSRR = pinNumber;
	}
	else
	{
		GPIOx->BSRR = (uint32_t)(pinNumber << 16);
	}
}





/*
 * @brief GPIO_Read_Pin , reads the pin of GPIOx Port
 *
 * @param GPIOx = GPIO Port Base Address
 *
 * @param pinNumber = GPIO Pin Number 0 - 15
 *
 * @retval  GPIO_PinState_t
 */

GPIO_PinState_t GPIO_ReadPin(GPIO_TypeDef_t *GPIOx,uint16_t pinNumber)
{
	GPIO_PinState_t bitStatus  = GPIO_Pin_Reset;

	if((GPIOx->IDR & pinNumber) != GPIO_Pin_Reset)
	{
		bitStatus = GPIO_Pin_Set;
	}
	return bitStatus;
}





/*
 * @brief GPIO_Lock_Pin , lock the pin of GPIOx Port
 *
 * @param GPIOx = GPIO Port Base Address
 *
 * @param pinNumber = GPIO Pin Number 0 - 15
 *
 * @retval  Void(None)
 */

void GPIO_LockPin(GPIO_TypeDef_t *GPIOx , uint16_t pinNumber)
{
	uint32_t tempValue = (0x1 << 16) | (pinNumber << 0);  //  1 0000 0000 1101 0000

	GPIOx->LCKR = tempValue;    // LCKR[16]='1'  LCKR[15:0] = DATA
	GPIOx->LCKR = pinNumber;	    // LCKR[16]='0'  LCKR[15:0] = DATA
	GPIOx->LCKR = tempValue;		// LCKR[16]='1'  LCKR[15:0] = DATA
	tempValue = GPIOx->LCKR;		// Read Lock Register

}




