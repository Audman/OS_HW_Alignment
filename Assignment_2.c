#include <stdio.h>

struct Struct1 {
    char a;
    int b;
    double c;
};

struct Struct2 {
    double c;
    int b;
    char a;
};

int main()
{
    struct Struct1 s1;
    struct Struct2 s2;

    printf("Struct1 (char, int, double): %zu bytes\n",
        sizeof(struct Struct1));
    printf("Address of char a:   %p\n", (void*)&s1.a);
    printf("Address of int b:    %p\n", (void*)&s1.b);
    printf("Address of double c: %p\n", (void*)&s1.c);

    printf("\nStruct2 (double, int, char): %zu bytes\n",
        sizeof(struct Struct2));
    printf("Address of double c: %p\n", (void*)&s2.c);
    printf("Address of int b:    %p\n", (void*)&s2.b);
    printf("Address of char a:   %p\n\n", (void*)&s2.a);

    return 0;
}
