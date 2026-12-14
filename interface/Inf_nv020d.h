#ifndef __INF_NV020D_H__
#define __INF_NV020D_H__
#include "gpio.h"
#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"

#define NV020D_CLK_H    HAL_GPIO_WritePin(NVD_CLK_GPIO_Port,NVD_CLK_Pin,GPIO_PIN_SET)
#define NV020D_CLK_L    HAL_GPIO_WritePin(NVD_CLK_GPIO_Port,NVD_CLK_Pin,GPIO_PIN_RESET)

#define NV020D_DATA_H   HAL_GPIO_WritePin(NVD_SDA_GPIO_Port,NVD_SDA_Pin,GPIO_PIN_SET)
#define NV020D_DATA_L   HAL_GPIO_WritePin(NVD_SDA_GPIO_Port,NVD_SDA_Pin,GPIO_PIN_RESET)

#define NV020D_BUSY_READ HAL_GPIO_ReadPin(NVD_BUSY_GPIO_Port,NVD_BUSY_Pin)

/**
 * @brief 初始化nv020d
 */
void Inf_nv020d_Init(void);

/**
 * @brief 发送一个字节
 * @param byte 字节
 */
void Inf_nv020d_send_byte(uint8_t byte);

/**
 * @brief 写入一个指令
 * @param cmd 指令
 */
void Inf_nv020d_send_cmd(uint8_t cmd);

#endif // __INF_NV020D_H__