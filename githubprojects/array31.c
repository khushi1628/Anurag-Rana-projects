#include <stdio.h>
int main()
{
    int a[5], i, j, count, visited[5]={0};

    printf("Enter 5 elements: ");
    for(i=0; i<5; i++)
        scanf("%d", &a[i]);

    for(i=0; i<5; i++)
    {
        if(visited[i]==1)
            continue;

        count=1;

        for(j=i+1; j<5; j++)
        {
            if(a[i]==a[j])
            {
                count++;
                visited[j]=1;
            }
        }

        printf("%d occurs %d times\n", a[i], count);
    }

    return 0;
}