#ifndef _LIB_H_
#define _LIB_H_

typedef void (* dataHandle_t) (char* data, int len);
void UART_RX_DATA_set_callback(dataHandle_t cb);
void xulydulieuUART2(char* data, int len);

#endif