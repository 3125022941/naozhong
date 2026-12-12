/*
 * com_debug.h
 *
 *  Created on: Dec 10, 2026
 *      Author: lenovo
 */

#ifndef COM_DEBUG_H_
#define COM_DEBUG_H_
#include "stdio.h"
#include "usart.h"
#include "stdarg.h"

//1.设置一个日志打印开关
//日志输出比较占用CPU时间
//2.添加前缀 补全文件名称和行号
#define DEBUG_ENABLE 1
#ifdef DEBUG_ENABLE
//统一使用通用的宏去做日志输出
#define debug_printf(format,...) printf("[%s:%d]" format"\r\n" ,__FILE__ ,__LINE__ ,##__VA_ARGS__)
//如果关闭日志打印开关
#else
#define debug_printf(...)

#endif //DEBUG_ENABLE
#endif /* COM_DEBUG_H_ */
