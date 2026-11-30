#include <stdio.h>
int main()
{
    int a[10], i, n, pos;

    printf("Enter 5 elements: ");
    for(i=0; i<5; i++)
        scanf("%d", &a[i]);

    printf("Enter element: ");
    scanf("%d", &n);

    printf("Enter position: ");
    scanf("%d", &pos);

    for(i=5; i>=pos; i--)
        a[i] = a[i-1];

    a[pos-1] = n;

    printf("New array: ");
    for(i=0; i<6; i++)
        printf("%d ", a[i]);

    return 0;
}