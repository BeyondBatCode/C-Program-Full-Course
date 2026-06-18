#include <stdio.h>
void main(){
    int a=5;
    float b=1.56;
    char ch='c';
    void *vp;
    vp=&a;
    printf("Value Of a:%d\n",*(int*)vp);
     vp=&b;
    printf("Value Of b:%f\n",*(float*)vp);
     vp=&ch;
    printf("Value Of ch:%c\n",*(char*)vp);
}