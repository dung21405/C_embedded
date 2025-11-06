#include "ringbuf.h"

ringbuf_t ring;
__uint8_t ring_buf[20];


int main()
{
    RINGBUF_Init(&ring, ring_buf, 20);
    static int dummy_data = 0;
    while(1)
    {
        RINGBUF_Put(&ring, dummy_data++);
       // RINGBUF_Get(&ring,)

    }
    return 0;
}