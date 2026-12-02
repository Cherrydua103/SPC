#include <stdio.h>
 
int main()
{
int marks;
char grade;
 
printf("Enter Marks: ");
scanf("%d", &marks);
 
if (marks >= 90)
grade = 'A';
else if (marks >= 80)
grade = 'B';
else if (marks >= 70)
grade = 'C';
else if (marks >= 60)
grade = 'D';
else
grade = 'F';
 
printf("Grade = %c\n", grade);
 
switch(grade)
{
case 'A':
printf("Remark: Excellent");
break;
 
case 'B':
printf("Remark: Very Good");
break;
 
case 'C':
printf("Remark: Good");
break;
 
case 'D':
printf("Remark: Needs Improvement");
break;
 
case 'F':
printf("Remark: Fail");
break;
 
default:
printf("Invalid Grade");
}
 
return 0;
}
