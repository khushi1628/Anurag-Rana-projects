//subtraction of two numbers using function
#include <stdio.h>

int subtract(int a, int b)
{
    return a - b;
}

int main()
{
    int x, y, result;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);
    result = subtract(x, y);
    printf("Difference = %d", result);
    return 0;
}