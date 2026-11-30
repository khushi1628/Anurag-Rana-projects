#include <stdio.h>
int main()
{
    int a[5], i, n, count=0;

    printf("Enter 5 elements: ");
    for(i=0; i<5; i++)
        scanf("%d", &a[i]);

    printf("Enter number: ");
    scanf("%d", &n);

    for(i=0; i<5; i++)
    {
        if(a[i]==n)
            count++;
    }

    printf("Frequency = %d", count);

    return 0;
}