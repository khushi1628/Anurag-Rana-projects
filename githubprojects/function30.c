//multiplication of two numbers using function
#include <stdio.h>
int mul(int a,int b)
{
    return a*b;
}
int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    printf("Multiplication = %d",mul(a,b));
    return 0;
}