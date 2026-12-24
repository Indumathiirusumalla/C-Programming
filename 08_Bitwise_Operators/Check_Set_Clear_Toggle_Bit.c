
#include <stdio.h>

int main()
{
    int num = 10;
    int pos = 1;

    printf("Original Number = %d\n", num);

    /* Check Bit */
    if(num & (1 << pos))
        printf("Bit %d is SET\n", pos);
    else
        printf("Bit %d is CLEAR\n", pos);

    /* Set Bit */
    int setResult = num | (1 << pos);
    printf("After Setting Bit %d = %d\n",
           pos,
           setResult);

    /* Clear Bit */
    int clearResult = num & ~(1 << pos);
    printf("After Clearing Bit %d = %d\n",
           pos,
           clearResult);

    /* Toggle Bit */
    int toggleResult = num ^ (1 << pos);
    printf("After Toggling Bit %d = %d\n",
           pos,
           toggleResult);

    return 0;
}
