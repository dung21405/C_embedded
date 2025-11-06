#include "queue.h"

queue_t* createQueue(unsigned int capacity)
{
    queue_t* queue = (queue_t *)malloc(sizeof(int));
    queue->capacity = capacity;
    queue->front = 0;
    queue->rear = -1;
    queue->used = 0;
    queue->arry = (int *)malloc(capacity*sizeof(int));
    return queue;
}

static bool isEmpty(queue_t* queue)
{
    return (queue->used== 0);
}

static bool isFull(queue_t* queue)
{
    return (queue->used == queue->capacity);
}

queue_stt_t enqueue(queue_t* queue,int value)
{
    if(isFull(queue))
        return QUEUE_FALL;
    
    queue->rear = (queue->rear + 1)%queue->capacity;
    queue->arry[queue->rear] = value;
    queue->used++;
    return QUEUE_OK;
}

int dequeue(queue_t* queue,int* value)
{
    if(isEmpty(queue))
        return QUEUE_FALL;
    *value = queue->arry[queue->front];
    queue->front = (queue->front + 1)%queue->capacity;
    queue->used--;
    return QUEUE_OK;
}

int getFront(queue_t* queue)
{
    return (queue->arry[queue->front]);
}
int getRear(queue_t* queue)
{
    return (queue->arry[queue->rear]);
}

void FreeQueue(queue_t* queue)
{
    free(queue->arry);
    free(queue);
}