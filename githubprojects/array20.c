#include <stdio.h>
int main()
{
    int a[10], i, pos;

    printf("Enter 5 elements: ");
    for(i=0; i<5; i++)
        scanf("%d", &a[i]);

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    for(i=pos-1; i<4; i++)
        a[i] = a[i+1];

    printf("New array: ");
    for(i=0; i<4; i++)
        printf("%d ", a[i]);

    return 0;
}