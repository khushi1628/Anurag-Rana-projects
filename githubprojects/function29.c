#include <stdio.h>

int sub(int a,int b)
{
    return a-b;
}

int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    printf("Difference = %d",sub(a,b));

    return 0;
}