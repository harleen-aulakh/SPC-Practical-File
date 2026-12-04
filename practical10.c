/*Create a program that calculates grades based on marks using if-else and else-if ladder. 
Implement a switch-case for displaying grade remarks.*/
#include <stdio.h>

int main() {
    int marks;
char grade;

// Taking input from the user
printf("Enter marks (0-100): ");
scanf("%d", &marks);

// Validating input using if-else
if (marks < 0 || marks > 100) {
printf("Invalid marks! Please enter marks between 0 and 100.\n");
return 0;
}

// Calculating grade using else-if ladder
if (marks >= 90) {
     grade = 'A';
} else if (marks >= 75) {
grade = 'B';
} else if (marks >= 60) {
grade = 'C';
} else if (marks >= 40) {
grade = 'D';
} else {
 grade = 'F';
}

printf("Marks = %d\n", marks);
printf("Grade = %c\n", grade);

// Displaying remarks using switch-case
switch (grade) {
case 'A':
printf("Remarks: Excellent\n");
break;
case 'B':
printf("Remarks: Very Good\n");
break;
case 'C':
printf("Remarks: Good\n");
 break;
case 'D':
printf("Remarks: Satisfactory\n");
break;
case 'F':
printf("Remarks: Fail, Better luck next time\n");
break;
default:
printf("Remarks: Invalid grade\n");
}
return 0;
}
