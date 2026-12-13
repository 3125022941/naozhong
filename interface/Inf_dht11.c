#include "Inf_dht11.h"
//用于存储每次读取到的值
uint8_t data[5]={0};

/**
 * @brief  初始化 DHT11 模块
 */
void Inf_DHT11_Init(void)
{
    DHT11_DATA_H;
    //上电需要延时1秒
    vTaskDelay(1000);
}

/*
* @brief  读取 DHT11 模块的温度和湿度数据
* @param  temperature：温度指针
* @param  humidity：湿度指针
* @return None：无
*/
void Inf_dhT11_get_data(int8_t *temperature,int8_t *humidity)
{
    //温度
    int8_t temp=0;
    //湿度
    int8_t hum=0;

    //1.发送起始信号  拉低引脚18ms-30ms  标准值20ms
    DHT11_DATA_L;
    vTaskDelay(20);
    DHT11_DATA_H;

    //2.接收回顾的响应信号
    //如果不能正确返回  写超时逻辑
    uint32_t count_max=0xffffff;
    while(DHT11_DATA_Read==GPIO_PIN_SET && count_max--)
    {
        //等待响应信号拉低
    }
    while(DHT11_DATA_Read==GPIO_PIN_RESET && count_max--)
    {
        //等待低电平的响应信号 会持续83us
        //等待响应信号拉高
    }
    while (DHT11_DATA_Read==GPIO_PIN_SET && count_max--)
    {
        //等待高电平的响应信号  会持续87us
        //等待响应信号拉低
    }
    //3.判断是超时还是正常响应
    if(count_max==0)
    {
        debug_printf("DHT11 timeout\n");
    }
    //4.接收数据 数据格式 5个字节 高位在前 => 湿度整数/湿度小数/温度整数/温度小数/校验和
    for(uint8_t i=0;i<5;i++)
    {
        data[i]=0;
        for(uint8_t j=0;j<8;j++)
        {
            //等待拉高读取数据
            while(DHT11_DATA_Read==GPIO_PIN_RESET)
            {

            }
            Inf_Delay_us(40);
            if(DHT11_DATA_Read==GPIO_PIN_SET)
            {
                //读取数据为1  写入到数据当中
                data[i]|=(1<<(7-j));
                //等待下降沿  进入下一轮读数
                while(DHT11_DATA_Read==GPIO_PIN_SET)
                {
                    //等待拉低
                }

            }
            else
            {
                //不需要操作
            }

        }
    }
    //5.校验数据  湿度整数 湿度小数 温度整数 温度小数 
    uint32_t sum=data[0]+data[1]+data[2]+data[3];
    if((uint8_t)sum==data[4])
    {
        //通过校验  可以赋值
        hum=data[0];
        //赋值温度的整数部分
        temp=data[2];
        //判断正负
        if(data[3]&0x80)
        {
            //温度是负数
            temp=-temp;
        }
        //赋值返回
        *humidity=hum;
        *temperature=temp;
    }
    else
    {
        //校验失败
        debug_printf("DHT11 check sum error\n");

    }
}