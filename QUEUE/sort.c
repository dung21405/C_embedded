#include "sort.h"

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void Sort(int *arr, int n)
{
    int min =1e9;
    for(int i = 0; i < n -1; i++)
    {
        min = i;
        for(int j = i+1; j< n; j++)
        {
            if(arr[j] < arr[min])
                min = j;
        }
        swap(&arr[min], &arr[i]);        
    }
}
void in(int *a, int n)
{
    for( int i = 0; i< n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}