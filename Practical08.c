#include <stdio.h>
int main()
{
int a = 15, b = 25, c = 20;
int max;
 
float f = 12.75;
char ch = 'A';
int num = 65;
 
/* Finding maximum using ternary operator */
max = (a > b) ? ((a > c) ? a : c)
: ((b > c) ? b : c);
 
printf("Numbers are: %d, %d, %d\n", a, b, c);
printf("Maximum Number = %d\n", max);
 
printf("\nType Casting:\n");
printf("Float to Int = %d\n", (int)f);
printf("Char to Int = %d\n", (int)ch);
printf("Int to Char = %c\n", (char)num);
 
return 0;
}
