
#include <stdio.h>

int main()
{
    char str[50];
    char ch;
    int i = 0, count = 0;

    printf("Enter string: ");
    scanf("%s", str);

    printf("Enter character: ");
    scanf(" %c", &ch);

    while(str[i] != '\0')
    {
        if(str[i] == ch)
            count++;

        i++;
    }

    printf("Frequency = %d", count);

    return 0;
}
