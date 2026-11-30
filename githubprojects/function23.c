//power of number using function 
#include <stdio.h>
void power()
{
    int a,b,i,p=1;
    printf("Enter base and power: ");
    scanf("%d%d",&a,&b);

    for(i=1;i<=b;i++)
    {
        p=p*a;
    }
    printf("Answer = %d",p);
}
int main()
{
    power();
    return 0;
}