#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

int findMax(int number, ...)
{
    int Max = 1e-9;
    va_list ptr;

    va_start(ptr, number);
    for(int i =0; i< number; i++)
    {
        int temp = va_arg(ptr, int);
        if(Max < temp)
            Max = temp;
    }
    va_end(ptr);
    return Max;
}

int main()
{
    int max =findMax(4, 2, 4, 3, 11);
    printf("Max = %d\n", max);
    return 0;
}