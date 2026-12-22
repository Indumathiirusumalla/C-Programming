
#include <stdio.h>

int main()
{
    int a = 10;

    int *p;

    p = &a;

    printf("a = %d\n", a);

    printf("Address of a = %p\n", (void *)&a);

    printf("Pointer p = %p\n", (void *)p);

    printf("*p = %d\n", *p);

    return 0;
}