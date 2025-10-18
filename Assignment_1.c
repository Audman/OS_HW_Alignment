#include <stdio.h>

int main()
{
    int a;
    char b;
    double c;
    short d;

    printf("Sizes of data types:\n");
    printf("int:    %zu bytes\n", sizeof(a));
    printf("char:   %zu bytes\n", sizeof(b));
    printf("double: %zu bytes\n", sizeof(c));
    printf("short:  %zu bytes\n", sizeof(d));

    printf("\nMemory addresses:\n");
    printf("int a:    %p\n", (void*)&a);
    printf("char b:   %p\n", (void*)&b);
    printf("double c: %p\n", (void*)&c);
    printf("short d:  %p\n", (void*)&d);

    return 0;
}
