//wap to check age category of a person 
#include <stdio.h>
 int main()
{
    int age;

    printf("Enter age: ");
    scanf("%d", &age);
    if (age < 13)
        printf("Child");
    else if (age < 20)
        printf("Teenager");
    else if (age < 60)
        printf("Adult");
    else
        printf("Senior");

    return 0;
}