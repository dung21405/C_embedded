#include "mul_queue.h"

queue_t* createQueue(unsigned int capacity)
{
    queue_t* queue = (queue_t *)malloc(sizeof(queue_t));
    queue->capacity = capacity;
    queue->front = 0;
    queue->rear = -1;
    queue->used = 0;
    queue->arr = (buff_data_t *)malloc(capacity*sizeof(buff_data_t));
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

queue_stt_t enqueue(queue_t* queue,int* data, int len)
{
    if(isFull(queue))
        return QUEUE_FALL;
    
    queue->rear = (queue->rear + 1)%queue->capacity;
    memcpy(queue->arr[queue->rear].buff, data, len*sizeof(int));
    queue->arr[queue->rear].lenght = len;
    queue->used++;
    return QUEUE_OK;
}

int dequeue(queue_t* queue,int* data, int* len)
{
    if(isEmpty(queue))
        return QUEUE_FALL;
    memcpy(data, queue->arr[queue->front].buff, queue->arr[queue->front].lenght*sizeof(int));
    *len = queue->arr[queue->front].lenght;
    queue->front = (queue->front + 1)%queue->capacity;
    queue->used--;
    return QUEUE_OK;
}


void in(int *a, int n)
{
    for( int i = 0; i< n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void FreeQueue(queue_t* queue)
{
    free(queue->arr);
    free(queue);
}