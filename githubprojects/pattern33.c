//pascal triangle
#include <stdio.h>
int main()
{
    int i,j,k,num;
    for(i=0;i<5;i++)
    {
        num=1;

        for(k=1;k<=5-i;k++)
            printf(" ");

        for(j=0;j<=i;j++)
        {
            printf("%d ",num);
            num=num*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}