#ifndef _QUEUE_H_
#define _QUEUE_H_
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef enum
{
    QUEUE_FALL = -1,
    QUEUE_OK = 1,
} queue_stt_t;

typedef struct 
{
    int front;      //phan tu dau
    int rear;       //phan tu cuoi queue
    int used;
    int capacity;   //so phan tu cua queue
    int* arry;      // mang 1 chieu tuong trung cho queue
} queue_t;

// tao queue
queue_t* createQueue(unsigned int capacity);
// static bool isEmpty(queue_t* queue);

// static bool isFull(queue_t* queue);
queue_stt_t enqueue(queue_t* queue,int value);
queue_stt_t dequeue(queue_t* queue,int* value);

int getFront(queue_t* queue);
int getRear(queue_t* queue);
void FreeQueue(queue_t* queue);

#endif