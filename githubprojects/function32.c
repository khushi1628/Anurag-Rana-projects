#include <stdio.h>
int check(int n)
{
    if(n%2==0)
        return 1;
    else
        return 0;
}
  int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d",&n);

    if(check(n))
        printf("Even");
    else
        printf("Odd");
        return 0;
}