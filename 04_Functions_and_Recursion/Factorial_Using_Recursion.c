
#include <stdio.h>

int factorial(int n)
{
    if (n <= 1) return 1;          // Base case: 0! = 1! = 1
    return n * factorial(n - 1);   // Recursive case
}

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("%d! = %d\n", n, factorial(n));
    return 0;
}
