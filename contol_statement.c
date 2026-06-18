#include <stdio.h>
#include <conio.h>
void main()
{

      // if statement
      int age;
      printf("Enter Your Age:");
      scanf("%d", &age);

      if (age > 20)
      {
            printf("Your Age Is:%d", age);
            printf("\nYou can Go For A Cup OF Coffee With ME");
      }
      printf("\nIts Time To Go Home");

      // nested if
      int aayu, salary;
      printf("\nEnter Your Aayu:");
      scanf("%d", &aayu);
      printf("\nEnter Your Salary:");
      scanf("%d", &salary);

      if (aayu < 60)
      {
            if (salary < 60000)
            {
                  printf("\nyour get a salary hike of 3000 ");
            }
            else
            {

                  printf("You are not eligible for a hike");
            }

            // else if ladder
            int marks;
            printf("\nEnter Your Marks");
            scanf("%d", &marks);
            if (marks > 80)
                  printf("\nYour Secured Grade A ");
            else if (marks > 70)
                  printf("\nYour Secured Grade B ");
            else if (marks > 60)
                  printf("\nYour Secured Grade C ");
            else
                  printf("\nYour Secured Grade D ");
            printf("\nYour Academic session ends here");

            // switch

            // switch()
            // {
            //       case value 1: block of statement for case 1;
            //       break;
            //       case value 2:  block of statement for case 2;
            //       break;
            //       default
            //       default statement ;
            // }

            // int A;
            // printf("\nEnter Value Of A");
            // scanf("%d", &A);
            // switch (A)
            // {
            // case 1:
            //       printf("\nChal Ghr Nikal");
            //       break;
            // case 2:
            //       printf("\nChal Ghr Aaja Jldi se ");
            //       break;
            // default:
            //       printf("\nAbhi Tak Ghr Kyu Nhi Aaya Tu");
            //       break;
            // }
            // printf("\nGet Your ass moving straight to my place");
           

            // Make A Calculator Using switch
            int a,b,sum,sub,mul,div;
            char operator;
            printf("\nEnter The Operator");
            scanf(" %c", &operator);
            printf("\nEnter Value Of a and b");
            scanf("%d %d", &a, &b);
            switch (operator)
            {
            case '+': sum =a+b;
            printf("\nSum= %d",sum);      
            break;
            case '-': sub= a-b;
            printf("\nSub= %d",sub);
            break;
            case '*': mul= a*b;
            printf("\nmul= %d",mul);
            break;
            case '/': div= a/b;
            printf("\ndiv= %d",div);
            break;

            
            default: printf("\nEnter Valid Operator");
                  break;
            }
      }

      getch();
}