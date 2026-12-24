
#include <stdio.h>

int main()
{
    int arr[5]={10,20,30,40,50};

    int *p = arr;

    int sum = 0;

    printf("arr      = %p\n", (void *)arr);
    printf("&arr[0]  = %p\n\n", (void *)&arr[0]);

    printf("Array Elements:\n");

    for(int i=0;i<5;i++)
    {
        printf("%d ", *(p+i));

        sum += *(p+i);
    }

    printf("\n\nSum = %d\n", sum);

    return 0;
}
