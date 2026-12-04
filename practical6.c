#include <stdio.h>
int main()
{
 int a = 10, b = 3;
 printf("Size of char = %d\n", (int)sizeof(char));
 printf("Size of int = %d\n", (int)sizeof(int));
 printf("Size of float = %d\n", (int)sizeof(float));
 printf("Size of double = %d\n", (int)sizeof(double));
 printf("Size of long long = %d\n", (int)sizeof(long long));
 printf("\na + b = %d\n", a + b);
 printf("a - b = %d\n", a - b);
 printf("a * b = %d\n", a * b);
 printf("a / b = %d\n", a / b);
 printf("a %% b = %d\n", a % b);
return 0;
}