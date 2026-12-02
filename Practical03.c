#include <stdio.h> // Preprocessor directive to include standard I/O library
#define PI 3.14 // Macro definition for constant PI
#define VALUE 10 // Macro definition for constant VALUE
 
int main()
{
// This comment explains the next statement
printf("Value of PI = %.2f\n", PI);
 
/* Multi-line comment
demonstrating that comments
are ignored by the compiler */
printf("Value = %d\n", VALUE);
 
return 0;
}
