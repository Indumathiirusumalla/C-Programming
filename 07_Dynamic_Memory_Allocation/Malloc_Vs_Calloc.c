
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr1;
    int *ptr2;

    ptr1 = (int *)malloc(5 * sizeof(int));
    ptr2 = (int *)calloc(5, sizeof(int));

    if(ptr1 == NULL || ptr2 == NULL)
    {
        printf("Memory allocation failed\n");
        free(ptr1);
        free(ptr2);
        return 1;
    }

    printf("calloc values:\n");

    for(int i = 0; i < 5; i++)
    {
        printf("%d ", ptr2[i]);
    }

    printf("\n");

    free(ptr1);
    free(ptr2);

    return 0;
}
