#include <stdio.h>
int main() 
{
    int n, temp, rem, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp != 0) 
    { 
        rem = temp % 10; 
        sum += rem*rem*rem; 
        temp /= 10; 
    }
    if (n == sum) 
    {
        printf("%d is Armstrong\n", n);
    }
    else 
    {
        printf("%d is Not Armstrong\n", n);
    }
    return 0;
}