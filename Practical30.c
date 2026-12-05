#include <stdio.h>
#include <string.h>
 
int main()
{
char str1[100], str2[100];
int choice;
 
printf("Enter First String: ");
scanf("%s", str1);
 
printf("Enter Second String: ");
scanf("%s", str2);
 
printf("\nMenu\n");
printf("1. String Length\n");
printf("2. String Concatenation\n");
printf("3. String Copy\n");
printf("4. String Compare\n");
printf("5. String Reverse\n");
 
printf("Enter Your Choice: ");
scanf("%d", &choice);
 
switch(choice)
{
case 1:
printf("Length of First String = %lu", strlen(str1));
break;
 
case 2:
strcat(str1, str2);
printf("Concatenated String = %s", str1);
break;
 
case 3:
strcpy(str2, str1);
printf("Copied String = %s", str2);
break;
 
case 4:
if(strcmp(str1, str2) == 0)
printf("Strings are Equal");
else
printf("Strings are Not Equal");
break;
 
case 5:
strrev(str1);
printf("Reversed String = %s", str1);
break;
 
default:
printf("Invalid Choice");
}
 
return 0;
}

