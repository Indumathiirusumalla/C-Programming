#include <stdio.h>

int max(int a, int b)
{
    if(a > b)
        return a;
    else
        return b;
}

int main()
{
    int result;

    result = max(15,8);

    printf("%d", result);

    return 0;
}