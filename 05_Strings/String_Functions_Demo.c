
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100] = "SKYLO";
    char str2[100] = "PROGRAMMING";
    char copy[100];

    printf("Original String 1 : %s\n", str1);
    printf("Original String 2 : %s\n", str2);

    /* strlen() */
    printf("\nLength of str1 = %zu\n", strlen(str1));

    /* strcpy() */
    strcpy(copy, str1);
    printf("Copied String = %s\n", copy);

    /* strcmp() */
    int result = strcmp(str1, str2);

    if(result == 0)
        printf("Strings are Equal\n");
    else
        printf("Strings are Not Equal\n");

    /* strcat() */
    strcat(str1, str2);

    printf("Concatenated String = %s\n", str1);

    return 0;
}
