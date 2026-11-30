//area of rectangle 
#include <stdio.h>

int area(int l,int b)
{
    return l*b;
}

int main()
{
    int l,b;
    printf("Enter length and breadth: ");
    scanf("%d%d",&l,&b);

    printf("Area = %d",area(l,b));

    return 0;
}