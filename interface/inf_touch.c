#include "inf_touch.h"
/**
 * @brief  读取当前触摸状态 => 一次读取当前是否被触摸
 * @return Touch_value：TOUCH_UP 表示触摸中，TOUCH_NONE 表示没有触摸
 */
Touch_value Inf_get_touch_value(void)
{
    //触摸传感器高电平有效:没触摸时读到低电平 触摸时读到高电平
    if(HAL_GPIO_ReadPin(TOUCH_GPIO_Port,TOUCH_Pin)==GPIO_PIN_RESET)
    {
        return TOUCH_NONE;
    }
    return TOUCH_UP;
}