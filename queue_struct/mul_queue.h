#ifndef _QUEUE_H_
#define _QUEUE_H_
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define MAX_SIZE 20
typedef enum
{
    QUEUE_FALL = -1,
    QUEUE_OK = 1,
} queue_stt_t;

typedef struct 
{
    int lenght;
    int buff[MAX_SIZE];
} buff_data_t;




typedef struct 
{
    int front;      //phan tu dau
    int rear;       //phan tu cuoi queue
    int used;
    int capacity;   //so phan tu cua queue
    buff_data_t* arr;      // mang 1 chieu tuong trung cho queue
} queue_t;

// tao queue
queue_t* createQueue(unsigned int capacity);
// static bool isEmpty(queue_t* queue);

// static bool isFull(queue_t* queue);
queue_stt_t enqueue(queue_t* queue,int* data, int len);
queue_stt_t dequeue(queue_t* queue,int* data, int* len);

void FreeQueue(queue_t* queue);
void in(int *a, int n);

#endif