#ifndef __INF_TOUCH_H__
#define __INF_TOUCH_H__

#include "main.h"
#include "com_debug.h"
#include "FreeRTOS.h"
#include "task.h"
#include "gpio.h"

typedef enum
{
    TOUCH_NONE = 0,      // 没有触摸
    TOUCH_UP,         // 检测到触摸
}Touch_value;

/**
 * @brief  读取当前触摸状态 => 一次读取当前是否被触摸
 * @return Touch_value：TOUCH_UP 表示触摸中，TOUCH_NONE 表示没有触摸
 */
Touch_value Inf_get_touch_value(void);
#endif  //__INF_TOUCH_H__
