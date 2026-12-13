#ifndef __INF_DHT11_H__
#define __INF_DHT11_H__
#include "FreeRTOS.h"
#include "task.h"
#include "gpio.h"
#include "Inf_DS1302Z.h"
#include "com_debug.h"
#include "com_debug.h"

#define DHT11_DATA_H    HAL_GPIO_WritePin(DHT11_DATA_GPIO_Port,DHT11_DATA_Pin,GPIO_PIN_SET)
#define DHT11_DATA_L    HAL_GPIO_WritePin(DHT11_DATA_GPIO_Port,DHT11_DATA_Pin,GPIO_PIN_RESET)
//读取data引脚值
#define DHT11_DATA_Read HAL_GPIO_ReadPin(DHT11_DATA_GPIO_Port,DHT11_DATA_Pin)

/**
 * @brief  初始化 DHT11 模块
 */
void Inf_DHT11_Init(void);

/*
* @brief  读取 DHT11 模块的温度和湿度数据
* @param  temperature：温度指针
* @param  humidity：湿度指针
* @return None：无
*/
void Inf_dhT11_get_data(int8_t *temperature,int8_t *humidity);

#endif // __INF_DHT11_H__