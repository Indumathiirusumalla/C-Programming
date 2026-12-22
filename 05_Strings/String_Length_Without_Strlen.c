
#include <stdio.h>

int main()
{
    char str[100];

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    int count = 0;

    while(str[count] != '\0' && str[count] != '\n')
    {
        count++;
    }

    printf("%d", count);

    return 0;
}
