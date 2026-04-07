#include "Com_debug.h"

//重定向编写一个函数 => fputc
int fputc(int ch, FILE *f)
{
    //发送一个字节数据到串口1
    //等待发送完成
    HAL_UART_Transmit(&huart2, (uint8_t *)&ch, 1, 1000);
    //返回发送的字符
    return ch;
}
