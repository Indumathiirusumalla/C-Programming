
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{
    char *s;

    s = malloc(1024 * sizeof(char));

    if(s == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    scanf("%[^\n]", s);

    char *temp = realloc(s, strlen(s) + 1);

    if(temp == NULL)
    {
        printf("Memory reallocation failed\n");
        free(s);
        return 1;
    }

    s = temp;

    for(int i = 0; s[i] != '\0'; i++)
    {
        if(s[i] == ' ')
            printf("\n");
        else
            printf("%c", s[i]);
    }

    free(s);
    return 0;
}
