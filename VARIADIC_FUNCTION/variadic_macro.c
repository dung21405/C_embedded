#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

//#define dbgprintf(...)      printf()

/** khi tryen vao "..."     thi no truyen vao printf
 * LOG("Hello World\n");  -> printf("Hello world\n");
 * Nos boc "..." vao __VA_ARGS__
 */
#define LOG(...)        printf(__VA_ARGS__)

/**
 * home/dung/Desktop/c_programming/c_basic/FILE/VARIADIC_FUNCTION/variadic_macro.c (20)Nguyen Ngoc Dung
 */
#define LOG1(Format, ...) printf("%s (%d)" Format, __FILE__, __LINE__, __VA_ARGS__)


#define LOG2(Format, ...) printf("%s (%d)" Format, __FILE__, __LINE__, ##__VA_ARGS__)
int main()
{
    LOG("Nguyen Ngoc %s\n", "Dung");
    LOG1("Nguyen Ngoc %s\n", "Dung");
    LOG2("Nguyen Ngoc Dung\n");

    return 0;
}