#include <stdio.h>
int main()
{
char name[50];
int age;
float marks1, marks2, marks3;
 
printf("Enter Name: ");
scanf("%s", name);
 
printf("Enter Age: ");
scanf("%d", &age);
 
printf("Enter Marks in Subject 1: ");
scanf("%f", &marks1);
 
printf("Enter Marks in Subject 2: ");
scanf("%f", &marks2);
 
printf("Enter Marks in Subject 3: ");
scanf("%f", &marks3);
 
printf("\n----- Student Details -----\n");
printf("Name : %s\n", name);
printf("Age : %d\n", age);
printf("Marks in Subject 1 : %.2f\n", marks1);
printf("Marks in Subject 2 : %.2f\n", marks2);
printf("Marks in Subject 3 : %.2f\n", marks3);
 
return 0;
}
