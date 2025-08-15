#ifndef STM32F407xx_DMA_DRIVER_H
#define STM32F407xx_DMA_DRIVER_H

#include "stm32f407xx.h"
#include "stm32f407xx_rcc_driver.h"

void DMA_Init(void);
void DMA_DeInit(void);
void DMA_Start(void);
void DMA_Start_IT(void);



#endif