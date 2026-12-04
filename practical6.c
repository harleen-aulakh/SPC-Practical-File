/*Write a program to demonstrate different data types and type modifiers.
Print sizes using sizeof() and perform sample arithmetic operations.*/
#include <stdio.h>

int main() {
// Declaring variables of different data types
char c = 'A';
short int s = 100;
 int i = 50000;
long int l = 1234567L;
unsigned int u = 4000;
float f = 5.5;
double d = 10.75;

// Printing sizes using sizeof()
printf("----- Size of Data Types (in bytes) -----\n");
printf("char: %zu\n", sizeof(char));
printf("short int : %zu\n", sizeof(short int));
printf("int: %zu\n", sizeof(int));
printf("long int: %zu\n", sizeof(long int));
printf("unsigned int : %zu\n", sizeof(unsigned int));
printf("float: %zu\n", sizeof(float));
printf("double : %zu\n", sizeof(double));

// Printing values
printf("\n----- Values -----\n");
printf("char c = %c\n", c);
printf("short s = %d\n", s);
printf("int i = %d\n", i);
printf("long l = %ld\n", l);
printf("unsigned u = %u\n", u);
printf("float f = %.2f\n", f);
printf("double d = %.2lf\n", d);

// Sample arithmetic operations
int a = 17, b = 5;
printf("\n----- Arithmetic Operations (a = 17, b = 5) -----\n");
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d\n", a / b);
printf("a %% b = %d\n", a % b);
printf("f + d = %.2lf\n", f + d);

return 0;
}
