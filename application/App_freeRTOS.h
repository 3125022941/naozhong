#ifndef __APP_FREERTOS_H__
#define __APP_FREERTOS_H__
#include "FreeRTOS.h"
#include "task.h"
#include "com_debug.h"

// 启动 FreeRTOS 调度器
void App_freeRTOS_start(void);

#endif