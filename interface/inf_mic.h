#ifndef __INF_MIC_H__
#define __INF_MIC_H__

#include "main.h"
#include "com_debug.h"
#include "FreeRTOS.h"
#include "task.h"
#include "gpio.h"

typedef enum
{
    MIC_NONE = 0,      // 没有检测到声音
    MIC_ON,            // 检测到声音
}Mic_value;

/**
 * @brief  读取当前麦克风状态 => 一次读取当前是否检测到声音
 * @return Mic_value：MIC_ON 表示检测到声音，MIC_NONE 表示没有检测到
 */
Mic_value Inf_get_mic_value(void);
#endif  //__INF_MIC_H__
