#include<stdio.h>
int main()
{
    int x,y,z,a,sum;
    printf("Enter three digit number");
    scanf("%d",&a);
    x = a % 10;
    y = (a / 10)%10;
    z = a /100;
    sum = x+y+z;
    printf("%d",sum);
}