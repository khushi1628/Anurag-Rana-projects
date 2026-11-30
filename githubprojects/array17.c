#include <stdio.h>
int main()
{
    int a[5], i, count=0;

    printf("Enter 5 elements: ");

    for(i=0; i<5; i++)
    {
        scanf("%d", &a[i]);
        count++;
    }

    printf("Total elements = %d", count);

    return 0;
}