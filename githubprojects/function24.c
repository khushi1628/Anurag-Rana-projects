#include <stdio.h>
void lcm()
{
    int a,b,i;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    for(i=1;i<=a*b;i++)
    {
        if(i%a==0 && i%b==0)
        {
            printf("LCM = %d",i);
            break;
        }
    }
}
int main()
{
    lcm();
    return 0;
}