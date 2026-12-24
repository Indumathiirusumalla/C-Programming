
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    int i,n;
    int sum=0;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    sum = 0;
    for(i=0;i<n;i++)
    {
        sum += arr[i];
    }
    printf("%d",sum);
    return 0;
}
