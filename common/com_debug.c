/*
 * com_debug.c
 *
 *  Created on: Dec 10, 2026
 *      Author: lenovo
 */

#include "com_debug.h"

//重映射函数 =>printf
//STM32CubeIDE(GCC) 下 printf 最终调用 __io_putchar，所以重定向函数名要用这个
int __io_putchar(int ch)
{
    HAL_UART_Transmit(&huart1,(uint8_t *)&ch,1,0xFFFF);
    return ch;
}
