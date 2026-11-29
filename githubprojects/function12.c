//simple interest using function 
#include <stdio.h>
void interest()
{
    float p,r,t,si;
    printf("Enter P, R and T: ");
    scanf("%f%f%f",&p,&r,&t);

    si=(p*r*t)/100;

    printf("Simple Interest = %.2f",si);
}
int main()
{
    interest();
    return 0;
}
