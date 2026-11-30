#include <stdio.h>
int main()
{
    int a[4], i, sum=0;

    printf("Enter 4 numbers from 1 to 5: ");

    for(i=0; i<4; i++)
    {
        scanf("%d", &a[i]);
        sum=sum+a[i];
    }

    printf("Missing number = %d", 15-sum);

    return 0;
}