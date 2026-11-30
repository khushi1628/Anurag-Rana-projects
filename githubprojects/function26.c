//find remainder of a nuber 
#include <stdio.h>
void remainder()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    printf("Remainder = %d",a%b);
}
int main()
{
    remainder();
    return 0;
}
