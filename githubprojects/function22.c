#include <stdio.h>
void count()
{
    int n,c=0;
    printf("Enter number: ");
    scanf("%d",&n);

    if(n==0)
        c=1;

    while(n!=0)
    {
        n=n/10;
        c++;
    }
    printf("Total digits = %d",c);
}
int main()
{
    count();
    return 0;
}