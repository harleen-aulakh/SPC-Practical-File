//Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
#include<stdio.h>
int main(){
char name[50];
int age;
float marks1 , marks2 , marks3;
printf("Enter your Name: ");
scanf("%49s", name);
printf("Enter your age: ");
scanf("%d", &age);
printf("Enter 1st subject marks: ");
scanf("%f", &marks1);
printf("Enter 2nd subject marks: ");
scanf("%f", &marks2);
printf("Enter 3rd subject marks: ");
scanf("%f", &marks3);
//Printing details in a formatted way.
printf("\n----- Student Details -----\n");
printf("Name : %s\n", name);
printf("Age : %d years\n", age);
printf("Subject 1 Marks : %.2f\n", marks1);
printf("Subject 2 Marks : %.2f\n", marks2);
printf("Subject 3 Marks : %.2f\n", marks3);
printf("Total : %.2f\n", marks1+marks2+marks3);
return 0;
}
