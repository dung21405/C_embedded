#include "ringbuf.h"

ring_stt_t RINGBUF_Init(ringbuf_t* ring, __uint8_t* buf, __uint32_t max_size)
{
    if(!buf || max_size == 0)
        return RING_FAIL;
    ring->head = 0;
    ring->tail = 0;
    ring->buf = buf;
    ring->size = max_size;
    return RING_OK;
};

 ring_stt_t RINGBUF_Put(ringbuf_t* ring, __uint8_t data)
{
    __uint32_t temp = ring->head;
    temp ++;
    if(temp >= ring->size)
        temp = 0;

    if(temp == ring->tail)
        return RING_FAIL;  //FULL
    
    ring->buf[ring->head] = data;
    ring->head = temp;
    return RING_OK;
}

ring_stt_t RINGBUF_Get(ringbuf_t* ring, __uint8_t* data)
{
    if(ring->head == ring->tail)
        return RING_FAIL; // rong
    
    *data = ring->buf[ring->tail];
    ring->tail++;
    if(ring->tail >= ring->size)
        ring->tail = 0;
    return RING_OK;
}