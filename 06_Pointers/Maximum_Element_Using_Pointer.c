
#include <stdio.h>

int main()
{
    int arr[5] = {10, 50, 20, 80, 30};

    int *p = arr;

    int max = *p;

    for(int i = 1; i < 5; i++)
    {
        if(*(p+i) > max)
        {
            max = *(p+i);
        }
    }

    printf("Maximum = %d\n", max);

    return 0;
}
