
#include <stdio.h>

int main()
{
    int a = 10;

    int *p = &a;

    printf("p     = %p\n", (void *)p);

    p++;

    printf("p + 1 = %p\n", (void *)p);

    return 0;
}
