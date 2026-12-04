#include <stdio.h>
#define PI 3.14
int global_var = 100;
int main()
{
 int age = 18;
 float marks = 85.5;
 char grade = 'A';
 const int MAX_MARKS = 100;
 printf("Age = %d\n", age);
 printf("Marks = %.1f\n", marks);
 printf("Grade = %c\n", grade);
 printf("Max Marks = %d\n", MAX_MARKS);
 printf("PI = %.2f\n", PI);
 printf("Global variable = %d\n", global_var);
 {
 int x = 5;
 printf("Inside block, x = %d\n", x);
}
return 0;
}