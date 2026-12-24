
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;

    arr = (int *)malloc(5 * sizeof(int));

    if(arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter 5 elements:\n");

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    int *temp = (int *)realloc(arr, 10 * sizeof(int));

    if(temp == NULL)
    {
        printf("Memory reallocation failed\n");
        free(arr);
        return 1;
    }

    arr = temp;

    printf("Enter 5 more elements:\n");

    for(int i = 5; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Array Elements:\n");

    for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}
