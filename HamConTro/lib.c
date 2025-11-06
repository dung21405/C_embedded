#include <stdio.h>
#include "lib.h"

char UART_Rx[100]; // Du lieu nhan duoc
dataHandle_t data_uart_ptr = NULL;

//Ham nhan du lieu cua uart.
void UART_Rx_data(char* dataRx, int dataLen)
{
    data_uart_ptr(dataRx, dataLen);
}

void UART_RX_DATA_set_callback(dataHandle_t fptr)
{
    if(fptr)
    {
        data_uart_ptr = fptr;
    }
}