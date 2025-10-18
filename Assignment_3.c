#include <stdio.h>

// Without packing
struct RegularStruct {
    char a;
    int b;
    double c;
};

#pragma pack(1)
struct PackedStruct1 {
    char a;
    int b;
    double c;
};

#pragma pack(2)
struct PackedStruct2 {
    char a;
    int b;
    double c;
};

#pragma pack(4)
struct PackedStruct4 {
    char a;
    int b;
    double c;
};

#pragma pack()
int main()
{
    struct RegularStruct regular;
    struct PackedStruct1 packed1;
    struct PackedStruct2 packed2;
    struct PackedStruct4 packed4;

    printf("Regular Struct (no packing): %zu bytes\n",
        sizeof(struct RegularStruct));
    printf("Address of char a:   %p\n", (void*)&regular.a);
    printf("Address of int b:    %p\n", (void*)&regular.b);
    printf("Address of double c: %p\n", (void*)&regular.c);

    printf("\nPacked Struct (pack(1)): %zu bytes\n",
        sizeof(struct PackedStruct1));
    printf("Address of char a:   %p\n", (void*)&packed1.a);
    printf("Address of int b:    %p\n", (void*)&packed1.b);
    printf("Address of double c: %p\n", (void*)&packed1.c);

    printf("\nPacked Struct (pack(2)): %zu bytes\n",
        sizeof(struct PackedStruct2));
    printf("Address of char a:   %p\n", (void*)&packed2.a);
    printf("Address of int b:    %p\n", (void*)&packed2.b);
    printf("Address of double c: %p\n", (void*)&packed2.c);

    printf("\nPacked Struct (pack(4)): %zu bytes\n",
        sizeof(struct PackedStruct4));
    printf("Address of char a:   %p\n", (void*)&packed4.a);
    printf("Address of int b:    %p\n", (void*)&packed4.b);
    printf("Address of double c: %p\n", (void*)&packed4.c);

    return 0;
}
