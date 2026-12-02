#include <stdio.h>
int globalVar = 100; // Global variable
int main()
{
int age = 18; // Integer variable
float percentage = 89.5; // Float variable
char grade = 'A'; // Character variable
 
const float PI = 3.14; // Constant
 
printf("Age = %d\n", age);
printf("Percentage = %.2f\n", percentage);
printf("Grade = %c\n", grade);
printf("PI = %.2f\n", PI);
 
printf("Global Variable = %d\n", globalVar);
 
return 0;
}
