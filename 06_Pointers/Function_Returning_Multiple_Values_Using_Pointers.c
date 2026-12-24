#include <stdio.h>

void calculate(int a, int b, int *sum, int *product)
{
    *sum = a + b;

    *product = a * b;
}

int main()
{
    int sum;
    int product;

    calculate(10,20,&sum,&product);

    printf("Sum = %d\n", sum);

    printf("Product = %d\n", product);

    return 0;
}