#include "inf_mic.h"
/**
 * @brief  读取当前麦克风状态 => 一次读取当前是否检测到声音
 * @return Mic_value：MIC_ON 表示检测到声音，MIC_OFF 表示没有检测到声音 
 */
Mic_value Inf_get_mic_value(void)
{
    //声音传感器高电平有效:没有声音读到低电平 检测到声音读到高电平
    if(HAL_GPIO_ReadPin(MIC_IN_GPIO_Port,MIC_IN_Pin)==GPIO_PIN_RESET)
    {
        return MIC_ON;
    }
    return MIC_OFF;
}
