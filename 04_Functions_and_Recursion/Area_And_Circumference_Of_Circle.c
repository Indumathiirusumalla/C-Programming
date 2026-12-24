#include <stdio.h>
#define PI 3.14159

float areaCircle(float r) 
{
    return PI * r * r;
}
float circumference(float r) 
{
    return 2 * PI * r;
}

int main() 
{
    float r;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area          = %.2f\n", areaCircle(r));
    printf("Circumference = %.2f\n", circumference(r));
    return 0;
}
