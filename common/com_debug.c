/*
 * com_debug.c
 *
 *  Created on: Dec 10, 2026
 *      Author: lenovo
 */

#include "com_debug.h"

//重映射函数 =>printf
int fputc(int ch,FILE *f)
{
    HAL_UART_Transmit(&huart1,(uint8_t *)&ch,1,0xFFFF);
    return ch;
}
