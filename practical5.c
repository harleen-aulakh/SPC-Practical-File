//Declare variables of different types (int, float, char) and constants. Assign values and print them.
#include <stdio.h>
#define PI 3.14159 // Constant using #define

int main() {
// Declaring and assigning variables
int age = 19;
 float height = 5.0;
char grade = 'A';

// Declaring a constant using const keyword
const int DAYS_IN_WEEK = 7;

// Declaring first, assigning later
int marks;
marks = 99;

// Printing values
printf("Integer variable (age) : %d\n", age);
printf("Float variable (height) : %.1f\n", height);
printf("Character variable (grade) : %c\n", grade);
printf("Integer variable (marks) : %d\n", marks);
printf("Constant (DAYS_IN_WEEK) : %d\n", DAYS_IN_WEEK);
printf("Constant (PI) : %.5f\n", PI);

return 0;
}
