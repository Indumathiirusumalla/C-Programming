
#include <stdio.h>

int main()
{
    int num = 10;
    int pos = 2;

    num = num | (1 << pos);

    printf("%d\n", num);

    return 0;
}
