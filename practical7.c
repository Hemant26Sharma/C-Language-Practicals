#include <stdio.h>
#include <stdio.h>
int main()
{
int a = 10, b = 3;
printf("a = %d, b = %d\n", a, b);
printf("\n--- Arithmetic ---\n");
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d\n", a / b);
printf("a %% b = %d\n", a % b);
printf("\n--- Relational ---\n");
printf("a > b = %d\n", a > b);
printf("a < b = %d\n", a < b);
printf("a == b = %d\n", a == b);
printf("a != b = %d\n", a != b);
printf("\n--- Logical ---\n");
printf("(a > 5) && (b > 5) = %d\n", (a > 5) && (b > 5));
printf("(a > 5) || (b > 5) = %d\n", (a > 5) || (b > 5));
printf("!(a > 5) = %d\n", !(a > 5));
printf("\n--- Assignment ---\n");
int c = a;
printf("c = a -> c = %d\n", c);
c += 5;
printf("c += 5 -> c = %d\n", c);
c -= 3;

printf("c -= 3 -> c = %d\n", c);
printf("\n--- Increment / Decrement ---\n");
int x = 5;
printf("x = %d\n", x);
x++;
printf("After x++ -> x = %d\n", x);
x--;
printf("After x-- -> x = %d\n", x);
printf("\n--- Bitwise ---\n");
printf("a & b = %d\n", a & b);
printf("a | b = %d\n", a | b);
printf("a ^ b = %d\n", a ^ b);
printf("a << 1 = %d\n", a << 1);
printf("a >> 1 = %d\n", a >> 1);
return 0;
}
