#include <stdio.h>
#include <stdlib.h>

int main(void){

 short int a1= 55;
 long int a2 = 654584726;
 float b1=45.2f;
 double b2 = 45.2589631;
 char c1[] = "arbabarham";
 char c2[] = "Supercalifragilisticexpalidocious";
 int age;
 system("cls");
 printf("Enter Your Age: ");
 if (scanf("%d",&age) != 1) {
   printf("not a valid age");
 } else if (age>=18 )
 {
   printf("You are ready to ride!!!!");
 }else if (age <= 18) {
   printf("Go Home Lad!!!!");
 }else{
  printf("not a valid age");
 }

 int p=10,q=6;
//  system("cls");
 printf("\n%d",p&q);
 printf("\n%d",p|q);
 printf("\n%d",p^q);

 int u;
 u=(5,4);
 printf("\nvalue of u is %d",u);
    return 0;
}
