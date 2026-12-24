#include <stdio.h>

void update(int *num)
{
    *num = 100;
}

int main()
{
    int a = 50;

    printf("Before = %d\n", a);

    update(&a);

    printf("After  = %d\n", a);

    return 0;
}