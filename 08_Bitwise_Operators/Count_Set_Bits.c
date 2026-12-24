
#include <stdio.h>

int main()
{
    int num = 10;

    int count = 0;

    while(num)
    {
        if(num & 1)
            count++;

        num = num >> 1;
    }

    printf("Set Bits = %d\n", count);

    return 0;
}
