#include <stdio.h>
#include <conio.h>
int main()
{
    // This is a single line comment
    /*
    this is a
    multi line
    comment
    */
    //    int, float, double, char, void; // these are keywords and cannot be used as variable names
    int z = 7; // 2 to 4 bytes
    unsigned short interger = 8;
    long interger1 = 8;
    short interger2 = 8;
    // unsigned int, short, long

    float t = 8.0;                         // 4 bytes - 6 decimal percision
    double myfloat1 = 7.45;                // 15 decimal percision
    long double myfloat2 = 7.456569595965; // 19 decimal percision

    char o = 't'; // 1 byte
    system("cls");
    printf("The size taken by int is %d\n", sizeof(int));
    printf("The size taken by unsigned int is %d\n", sizeof(unsigned int));
    printf("The size taken by float is %d\n", sizeof(float));
    printf("The size taken by double is %d\n", sizeof(double));
    printf("The size taken by long double  is %d\n", sizeof(long double));
    printf("The size taken by char is %d\n", sizeof(char));
    printf("The size taken by short int is %d\n", sizeof(short int));

    printf("\n ******** Rules Of creating variable******");

    int batmanName;  // Variable Declaration
    batmanName = 76; // Variable Initialization
    char five = '5'; // Variable Declaration And Initialization

    const int i = 9; // value remains constant and cannot be redeclared
    batmanName = 98;

    printf("\n\n ********Types Of Operators In C******");
    /*
    Arithmetic operators
    Relational operators
    Logical operators
    Bitwise operators
    Assignment operators
    Miscellaneous operators
    */

    printf("\n\n ********Arithmetic operators******");
    // Arithmetic operators
    int a = 6, b = 7, c = 8;
    printf("\nthe sum of a and b is %d", a + b);
    printf("\nthe difference of a and b is %d", a - b);
    printf("\nthe Multiplication of a and b is %d", a * b);
    printf("\nthe division of a and b is %d", a / b);
    printf("\nthe modulo of a and b is %d", a % b);
    printf("\nthe increment of a is %d", ++a);
    printf("\nthe decrement of a is %d", --a);

    printf("\n\n ********Relational operators******");
    // Relational operators - tells relation between variables
    int bat = 9, rohan = 45;
    printf("\n%d", bat == rohan);
    printf("\n%d", bat != rohan);
    printf("\n%d", bat >= rohan);
    printf("\n%d", bat <= rohan);

    printf("\n\n ********Logical operators******");
    // Logical operators - they help in making logical operatio6ns
    int h = 0, j = 1;
    printf("\nthe logical operator returned %d", h && j);
    printf("\nthe logical operator returned %d", h || j);
    printf("\nthe logical operator returned %d", !j);
    printf("\nthe logical operator returned %d", !h);

    printf("\n\n ********Bitwise Operators******");
    // Bitwise Operators
    int A = 60, B = 14;
    printf("\nBitwise Operator returned %d", A & B);
    printf("\nBitwise Operator returned %d", A | B);  // Bitwise OR
    printf("\nBitwise Operator returned %d", A ^ B);  // Bitwise XOR
    printf("\nBitwise Operator returned %d", ~B);     // Bitwise Once Compliments
    printf("\nBitwise Operator returned %d", A << B); // Bitwise RigthShift Operators
    printf("\nBitwise Operator returned %d", A >> B); // Bitwise LeftShift Operators

    printf("\n\n ********Assignment operators ******");
    // Assignment operators
    //  =, +=, -=, *=, %=, etc
    int ha = 9;
    ha += 9;
    printf("\nha is %d ", ha);

    printf("\n\n ******** Miscellaneous operators ******");
    // Misc Operators
    // &,*,?:

    printf("\n\n ********Taking input from user In C******");
    int harryInput;
    printf("\n\n Please enter the value of input");
    // scanf("%d", &harryInput);
    // printf("\n\nYou Entered %f as harryInput", (float)harryInput);

    // int num1, num2;
    // scanf("\n%d", &num1);
    // scanf("\n%d", &num2);
    // printf("\n\n num1/num2 is %f", (float)num1/num2);

    printf("\n\n ********Decision Making In C******");
    int age = 40;
    // printf("\n\nEnter your age");
    // scanf("%d", &age);
    if (age < 18)
    {
        printf("you are not allowed drive");
    }
    else if (age >= 18 && age <= 24)
    {
        printf("you are banned from driving!!");
    }
    else
    {
        printf("\nYou can drive but drive carefully!!");
    }

    // Exercise: Tell me about switch statement!!
    int i4 = age > 3 ? 100 : 200; // short-hand if else
    printf("%d ", i4);

//     printf("\n\n ********Loops In C******\n\n");
//     int index = 0;
//     while (index < 10)
//     {
//         printf("%d\n", index);
//         index++;
//     }
// for (int j = 0; j < 67; j++)
// {
// printf("%d\n", j);
// }
// do
// {
//     printf("do while loop is running\n");
// } while (j>65656);

int Aayu;
printf("\nEnter Your Aayu");
scanf("\n %d",&Aayu);


if (Aayu>18)
{
  printf("\nYou Are eligible for driving!!!!");
}else{
    printf("\nWhat are you doing out here kiddo?? \nGo Home Lad!!");
}
if ( Aayu>110)
{
    printf("\nYou are a dead man walking!!");
}else {
    printf("\n You Are good to go!!!!!");
}

int num, sy; 
int fact= 1;
printf("\nEnter Number: ");
scanf("\n%d",&num);

for (sy = 1; sy <= num; sy++)
{
 fact= fact*sy;
}
printf("\nFactorial= %d",fact); 

int number;
printf("\nEnter a Number: ");
scanf("\n%d",&number);
if (number %2==0)
{
   printf("Number Is Even;");
}else{
    printf("Number IS Odd");
}

int p,q,sum;
printf("\nEnter The Value OF p:");
scanf("%d",&p);
printf("\nEnter The Value Of q:");
scanf("%d",&q);
if (p,q)
{
    sum= p+q;
}
printf("\nSum Of p and q is:%d",sum);


return 0;
}


