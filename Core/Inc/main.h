/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32l4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define OSC_IN_Pin GPIO_PIN_0
#define OSC_IN_GPIO_Port GPIOH
#define OSC_OUT_Pin GPIO_PIN_1
#define OSC_OUT_GPIO_Port GPIOH
#define HVIL_DRIVE_Pin GPIO_PIN_0
#define HVIL_DRIVE_GPIO_Port GPIOA
#define HALL_SENSE_Pin GPIO_PIN_1
#define HALL_SENSE_GPIO_Port GPIOA
#define HALL_IN_Pin GPIO_PIN_2
#define HALL_IN_GPIO_Port GPIOA
#define IS_2_Pin GPIO_PIN_4
#define IS_2_GPIO_Port GPIOA
#define HVIL_SENSE_Pin GPIO_PIN_5
#define HVIL_SENSE_GPIO_Port GPIOA
#define Select_2_Pin GPIO_PIN_13
#define Select_2_GPIO_Port GPIOE
#define Enable_2_Pin GPIO_PIN_14
#define Enable_2_GPIO_Port GPIOE
#define B__Driver_Pin GPIO_PIN_15
#define B__Driver_GPIO_Port GPIOE
#define CAN_BAUX_RX_Pin GPIO_PIN_12
#define CAN_BAUX_RX_GPIO_Port GPIOB
#define CAN_BAUX_TX_Pin GPIO_PIN_13
#define CAN_BAUX_TX_GPIO_Port GPIOB
#define B__DriverD8_Pin GPIO_PIN_8
#define B__DriverD8_GPIO_Port GPIOD
#define Select_1_Pin GPIO_PIN_12
#define Select_1_GPIO_Port GPIOD
#define DEN_Pin GPIO_PIN_6
#define DEN_GPIO_Port GPIOC
#define Precharge_Driver_Pin GPIO_PIN_8
#define Precharge_Driver_GPIO_Port GPIOC
#define CAN_RX_Pin GPIO_PIN_11
#define CAN_RX_GPIO_Port GPIOA
#define CAN_TX_Pin GPIO_PIN_12
#define CAN_TX_GPIO_Port GPIOA
#define SWD_IO_Pin GPIO_PIN_13
#define SWD_IO_GPIO_Port GPIOA
#define Fault_LED_Pin GPIO_PIN_7
#define Fault_LED_GPIO_Port GPIOB
#define Status_LED_Pin GPIO_PIN_9
#define Status_LED_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
