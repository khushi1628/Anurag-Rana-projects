//division of two numbers using function
#include <stdio.h>
float divide(int a,int b)
{
    return (float)a/b;
}
int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    if(b!=0)
        printf("Division = %.2f",divide(a,b));
    else
        printf("Division not possible");

    return 0;
}