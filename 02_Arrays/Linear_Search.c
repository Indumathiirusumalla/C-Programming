
#include <stdio.h>

int main()
{
    int n,key;
    printf("Enter array size: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter array elements : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter key: ");
    scanf("%d",&key);

    int found = 0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Found");
    else
        printf("Not Found");

    return 0;
}
