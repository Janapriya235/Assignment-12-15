#include<stdio.h>
int main(){
    int x,y,z,a,rev;
    printf("Enter three digit number");
    scanf("%d",&a);
    x = a%10;
    y = (a/10)%10;
    z = a/100;
    rev = (x*100)+(y*10)+z;
    printf("%d",rev);
}