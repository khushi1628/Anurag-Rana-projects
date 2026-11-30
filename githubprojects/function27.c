//check perfect number 
#include <stdio.h>
void perfect()
{
    int n,i,s=0;
    printf("Enter number: ");
    scanf("%d",&n);

    for(i=1;i<n;i++)
    {
        if(n%i==0)
            s=s+i;
    }

    if(s==n && n>0)
        printf("Perfect number");
    else
        printf("Not perfect");
}
int main()
{
    perfect();
    return 0;
}