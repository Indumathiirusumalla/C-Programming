#include <stdio.h>

void incrementArray(int *arr, int size)
{
    for(int i=0;i<size;i++)
    {
        arr[i] = arr[i] + 10;
    }
}

int main()
{
    int arr[5]={10,20,30,40,50};

    incrementArray(arr,5);

    printf("Modified Array:\n");

    for(int i=0;i<5;i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}