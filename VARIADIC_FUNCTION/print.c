#include <stdio.h>
#include <stdarg.h>

void print(int number, ...)
{
    va_list ptr;
    va_start(ptr, number);
    for(int i = 0; i< number; i++)
    {
        printf("%s\n", va_arg(ptr, char*));
    }
    va_end(ptr);
}

int main()
{
    print(3,"hello world", "ubuntu linux", "Dung");
    return 0;
}