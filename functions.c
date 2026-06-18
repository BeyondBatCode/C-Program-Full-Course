#include <stdio.h>
#include <stdlib.h>
void sum(){
    int a,b,sum;
    printf("Enter Value Of A:");
    scanf("%d",&a);
    printf("Enter Value Of b:");
    scanf("%d",&b);
    sum=a+b;
    printf("Sum:%d",sum);
}
void main(){
sum();
}