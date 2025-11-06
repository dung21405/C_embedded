#include <stdio.h>
#include <stdarg.h>

float TBC(int number, ...)
{
    va_list ptr;
    float tb = 0;
    
    va_start(ptr, number);

    for(int i=0; i<number; i++)
    {
        tb += va_arg(ptr, double);
    }
    va_end(ptr);
    return tb = tb*1.0/number;    
}

int main()
{
    float tb = TBC(4, 1.0, 2.0, 3.0, 4.0);
    printf("Trung binh cong = %.2f\n", tb);
}