#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include "lib.h"

void xulydulieuUART1(char* data, int len)
{
    printf("Data UART: %s\n", data);
    if(strstr(data, "ON"))
        printf("ON LED");
    else if(strstr(data, "OFF"))
        printf("LED OFF");
} 
void xulydulieuUART2(char* data, int len)
{
    printf("Data UART: %s\n", data);
    if(strstr(data, "BLINK"))
        printf("BLINK LED");
    else if(strstr(data, "TOGGLE"))
        printf("TOGGLE LED");
} 

int main()
{
    UART_RX_DATA_set_callback(xulydulieuUART1); // Đăng ký hàm xử lý dữ liệu UART1

    // Giả lập UART nhận dữ liệu
    UART_Rx_data("ON", 2);    // UART nhận chuỗi "ON" -> gọi xulydulieuUART1()
    UART_Rx_data("OFF", 3);   // UART nhận chuỗi "OFF" -> gọi xulydulieuUART1()

    return 0;
}