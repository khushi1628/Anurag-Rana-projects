//square of number using function
#include <stdio.h>
void square()
{
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    printf("Square = %d",n*n);
}
int main()
{
    square();
    return 0;
}