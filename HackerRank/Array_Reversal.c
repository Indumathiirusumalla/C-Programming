
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num, *arr, i;
    scanf("%d", &num);

    arr = (int*) malloc(num * sizeof(int));

    if(arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for(i = 0; i < num; i++) 
    {
        scanf("%d", arr + i);
    }

    int *start = arr;
    int *end = arr + num - 1;

    int temp;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    for(i = 0; i < num; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}
