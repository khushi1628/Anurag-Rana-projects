//wap to make reserved right triangle star pattern.
#include <stdio.h>
int main()
{
    int i,j;
    for(i=8;i>=1;i--)
    {
        for(j=8;j>i;j--)
            printf(" ");
        for(j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
    return 0;
}