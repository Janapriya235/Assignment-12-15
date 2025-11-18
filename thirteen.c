#include<stdio.h>
int main(){
    int x,y,a,rev;
    printf("Enter two digit number");
    scanf("%d",&a);
    x = a%10;
    y = a/10;
    rev = (x*10)+y;
    printf("%d",rev);
}