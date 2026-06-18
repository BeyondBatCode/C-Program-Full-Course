#include<stdio.h>
int main()
{
// float a = 10,b=5;
// float *p,*q;
// p=&a;
// q=&b;
// printf("Value of a:%d\n",a);
// printf("Value of a:%d\n",*p);
// printf("Value of b:%d\n",b);
// printf("Value of b:%d\n",*q);
// printf("Address of a:%x\n",p);
// printf("Address of p:%x\n",&a);
// p=&a;
// q=&b;
// *q=*p;
// printf("a=%f %f %f",a,*p,*q);



// int a[5]={1,4,2,-8,0};
// // int *p=&a[2];
// // int *q=&a[2];
// // // p=p+q;
// // printf(" Value is:%d\n",*p);
// // printf(" Address of element is:%u\n",p);
// // p=p+2;
// // *p=34;
// // printf("value of :%d\n",*p);
// // printf("address of element is:%u",p);
// int *p;
// p=&a[2];
// // printf("%d %d %d",(*p)++,*p++,*++p);
// printf("%d",*--p+5);



int a[]={10,11,-1,56,67,5,4};
int *p,*q;
p=a;
// q=&a[0]+3;
printf("%d %d %d\n",(*p)++,(*p)++,*(++p));
printf("%d\n",*p);
printf("%d\n",(*p)++);
printf("%d\n",(*p)++);
q=p+3;
printf("%d\n",*q-3);
printf("%d\n",*--p+5);
printf("%d\n",*p+*q);



}