#include <stdio.h>

void increment(int *n)
{
    (*n)++;
}

int main()
{
    int x = 10;

    increment(&x);

    printf("%d\n", x);

    return 0;
}