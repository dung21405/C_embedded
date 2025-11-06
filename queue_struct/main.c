#include "mul_queue.h"
#include <time.h>
#include <unistd.h>


int main()
{
    queue_t* queue = createQueue(5);
    int data_send[] = {1, 3, 5, 4, 6, 3, 8, 9, 22, 3, 43, 21, 6, 80, 0, 12, 21, 24, 30, 10};
    int data_read[50] = {0};
    int data_read_len = 0;
    
    static int random = 0;
    int i = 0;
    while( i <5)
    {
        // Day du lieu vao
        if(random == 1)
            enqueue(queue, data_send, 20);

        else
            enqueue(queue, data_send, 10);

        random = 1 - random;
        sleep(1);

        if( dequeue(queue, data_read, &data_read_len)== QUEUE_OK)
        //Xu li du lieu
            in(data_read, data_read_len);
        else
            printf("Get queue FAIL \n");

        
        i++;
    }

    FreeQueue(queue);


    return 0;
}
