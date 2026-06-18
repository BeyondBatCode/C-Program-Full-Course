#include<stdio.h>
void main(){
    int a = 3;
    int *ptr1 = NULL;
    
    if (ptr1 != NULL) {
        printf("%d", *ptr1);
    } else {
        printf("This is a null pointer");  // Or handle null case
    }
}