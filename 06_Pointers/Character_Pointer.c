#include <stdio.h>

int main()
{
    char ch = 'A';

    char *p = &ch;

    printf("%c\n", *p);

    return 0;
}