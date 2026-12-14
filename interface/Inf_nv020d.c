#include "Inf_nv020d.h"


/**
 * @brief 初始化nv020d
 * 
 * @return none
 */
void Inf_nv020d_Init(void)
{
    vTaskDelay(500);

}

/**
 * @brief 发送一个字节
 * @param byte 字节
 */
void Inf_nv020d_send_byte(uint8_t byte)
{
    //1.初始化过程
    NV020D_CLK_H;
    
    //2.发送起始指令
    NV020D_CLK_L;
    vTaskDelay(5);
    //循环发送指令
    for(uint8_t i=0;i<8;i++)
    {
        if(byte&(1<<i))
        {
            NV020D_DATA_H;
        }
        else
        {
            
            NV020D_DATA_L;
        }
        NV020D_CLK_L;
        vTaskDelay(1);
        NV020D_CLK_H;
        vTaskDelay(1);
    }
    NV020D_DATA_H;
}

/**
 * @brief 写入一个指令
 * @param cmd 指令
 */
void Inf_nv020d_send_cmd(uint8_t cmd)
{
     //等待忙状态
     while(NV020D_BUSY_READ==GPIO_PIN_SET)
     {
     }
     //两个指令最小间隔是100ms
     vTaskDelay(100);
    Inf_nv020d_send_byte(0xf1);
    //0-0xdf 表示播放对应下标位置的语音
    Inf_nv020d_send_byte(cmd);
    Inf_nv020d_send_byte(0xf3);
    uint8_t sum=(uint8_t)(0xf1+cmd+0xf3);
    Inf_nv020d_send_byte(sum);
}