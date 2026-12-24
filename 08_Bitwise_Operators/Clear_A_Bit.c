
#include <stdio.h>

int main()
{
    int num = 15;
    int pos = 1;

    num = num & ~(1 << pos);

    printf("%d\n", num);

    return 0;
}