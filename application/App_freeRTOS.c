#include "App_freeRTOS.h"
#include "inf_key.h"
//task1 参数是任意类型的指针
void task1(void *args);
void task2(void *args);
TaskHandle_t task1_handle;
TaskHandle_t task2_handle;
// 启动 FreeRTOS 调度器
void App_freeRTOS_start(void)
{
    //1.创建任务
    //1.1taskFunction任务函数
    //1.2taskName任务名称
    //1.3taskStackDepth任务栈深度
    //1.4taskPriority任务优先级 数字越大优先级越高
    //1.5句柄
    xTaskCreate(task1,"task1",128,NULL,1,&task1_handle);
    
    //高优先级任务
    xTaskCreate(task2,"task2",128,NULL,2,&task2_handle);

    //2.启动freeRTOS调度器
    vTaskStartScheduler();
}

//task1被调度之后执行的代码逻辑
void task1(void *args)
{
    //freeRTOS中的task代码不能执行结束
    while(1)
    {
        debug_printf("task1 running\r\n");
        vTaskDelay(1000); //hal_delay 是空转cpu，会占用cpu资源
        //测试按键短按逻辑
        Key_type_value key_value=Inf_get_key_value();
        if(key_value!=KEY_NONE)
        {
            debug_printf("key_value:%d",key_value);
        }
    }

}
//task2被调度之后执行的代码逻辑
void task2(void *args)
{
    //freeRTOS中的task代码不能执行结束
    while(1)
    {
        //高优先级需要释放资源
        vTaskDelay(1000);//表示代码每次执行到这一行会释放给低优先级任务
    }
}