#include <stdio.h>
int main()
{
int a, b, c, max;
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum number = %d\n", max);
printf("\n--- Type Casting ---\n");
int i = 7;
float f = 7.8;
char ch = 'A';
printf("int to float : %.2f\n", (float)i);
printf("float to int : %d\n", (int)f);
printf("char to int : %d\n", (int)ch);
printf("int to char : %c\n", (char)66);
printf("7 / 2 without casting = %d\n", 7 / 2);
printf("7 / 2 with casting = %.2f\n", (float)7 / 2);
return 0;
}