#include "queue.h"
#include "sort.h"
#include <time.h>
#include <unistd.h>


int main()
{
    int i = 0;
    queue_t* queue = createQueue(5);
    int arr[20] = {0};
    int cnt = 0;
    while(1)
    {
        // Day du lieu vao
        enqueue(queue, i);
        i++;
        sleep(1);
        if( dequeue(queue, &arr[cnt])== QUEUE_OK)
            cnt++;
        else
            printf("Get queue FAIL \n");

        //Xu li du lieu
        if(cnt == 20)
        {
            Sort(arr, 20);
            in(arr, 20);
            cnt = 0;
        }
    }

    FreeQueue(queue);


    return 0;
}
