#include <stdio.h>

int main()
{
    int a ,b;
    printf("Enter a value: ");
    scanf("%d",&a);
    printf("Enter b value: ");
    scanf("%d",&b);
    
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}