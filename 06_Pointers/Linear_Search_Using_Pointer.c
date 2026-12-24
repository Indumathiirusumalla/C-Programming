#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int *p = arr;

    int key = 40;

    int found = 0;

    for(int i = 0; i < 5; i++)
    {
        if(*(p + i) == key)
        {
            printf("Found at position %d\n", i + 1);

            found = 1;

            break;
        }
    }

    if(found == 0)
    {
        printf("Element not found\n");
    }

    return 0;
}