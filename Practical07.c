#include <stdio.h>
int main()
{
int a = 10, b = 5, c;
 
printf("Arithmetic Operations:\n");
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d\n", a / b);
printf("a %% b = %d\n", a % b);
 
printf("\nRelational Operations:\n");
printf("a > b = %d\n", a > b);
printf("a < b = %d\n", a < b);
printf("a == b = %d\n", a == b);
printf("a != b = %d\n", a != b);
 
printf("\nLogical Operations:\n");
printf("(a>b && b>0) = %d\n", (a > b && b > 0));
printf("(a<b || b>0) = %d\n", (a < b || b > 0));
printf("!(a>b) = %d\n", !(a > b));
 
printf("\nAssignment Operations:\n");
c = a;
printf("c = %d\n", c);
c += b;
printf("c += b : %d\n", c);
 
printf("\nIncrement/Decrement Operations:\n");
printf("++a = %d\n", ++a);
printf("--b = %d\n", --b);
 
printf("\nBitwise Operations:\n");
printf("a & b = %d\n", a & b);
printf("a | b = %d\n", a | b);
printf("a ^ b = %d\n", a ^ b);
 
return 0;
}
