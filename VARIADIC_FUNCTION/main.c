#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

//_VA_LIST        //chua thong tin lien quan den start arg end

 //__va_arg()                   // arg se dai dien cho tham so duoc them vao dau ...

 //int function_name(data_type variable_name, ...);    // (so luong tham so truyen vao, mang chua tham so truyen vao);

 int Cong(int number, ...)
 {
    int Sum = 0;
    // Dinh nghia 1 con tro tro toi argument list
    va_list ptr;

    va_start(ptr, number);

    for(int i = 0; i< number; i++)
    {
        Sum = Sum + va_arg(ptr, int);
    }
    va_end(ptr);
    return Sum;
 }

int main()
{
    int x = Cong(4, 2, 4, 3, 1);
    printf("%d", x);

    return 0;
}