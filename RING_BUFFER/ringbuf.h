#ifndef _RINGBUF_H_
#define _RINGBUF_H_

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef enum 
{
    RING_FAIL = -1,
    RING_OK = 0,
}ring_stt_t;

typedef struct 
{
    __uint32_t head;
    __uint32_t tail;
    __uint32_t size;
    __uint32_t *buf;
} ringbuf_t;

 ring_stt_t RINGBUF_Init(ringbuf_t* ring, __uint8_t* buf, __uint32_t max_size);

 ring_stt_t RINGBUF_Put(ringbuf_t* ring, __uint8_t data);

ring_stt_t RINGBUF_Get(ringbuf_t* ring, __uint8_t* data);

#endif