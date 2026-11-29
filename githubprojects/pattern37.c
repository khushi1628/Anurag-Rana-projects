//reserve alphabet pyramaid 
#include <stdio.h>
int main()
{
    int i,j,k;

    for(i=1;i<=5;i++)
    {
        for(k=5;k>i;k--)
            printf(" ");

        for(j=5-i+1;j<=5;j++)
            printf("%c",'A'+j-1);

        for(j=4;j>=5-i+1;j--)
            printf("%c",'A'+j-1);

        printf("\n");
    }
    return 0;
}