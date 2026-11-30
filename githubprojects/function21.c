#include <stdio.h>
void sum()
{
    int n,r,s=0;
    printf("Enter number: ");
    scanf("%d",&n);

    while(n>0)
    {
        r=n%10;
        s=s+r;
        n=n/10;
    }
    printf("Sum = %d",s);
}
int main()
{
    sum();
    return 0;
}