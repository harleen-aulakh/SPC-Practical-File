//Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
#include <stdio.h>

int main() {
int a = 12, b = 5, c;

// Arithmetic operators
printf("----- Arithmetic Operators (a = 12, b = 5) -----\n");
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d\n", a / b);
printf("a %% b = %d\n", a % b);

// Relational operators
printf("\n----- Relational Operators -----\n");
printf("a == b : %d\n", a == b);
printf("a != b : %d\n", a != b);
printf("a > b : %d\n", a > b);
printf("a < b  : %d\n", a < b);
printf("a >= b : %d\n", a >= b);
printf("a <= b : %d\n", a <= b);

// Logical operators
printf("\n----- Logical Operators -----\n");
printf("(a > 5 && b < 10) : %d\n", (a > 5 && b < 10));
printf("(a < 5 || b < 10) : %d\n", (a < 5 || b < 10));
printf("!(a > b) : %d\n", !(a > b));

// Assignment operators
printf("\n----- Assignment Operators -----\n");
c = a;
printf("c = a : c = %d\n", c);
c += b;
printf("c += b : c = %d\n", c);
c -= b;
printf("c -= b : c = %d\n", c);
c *= b;
printf("c *= b : c = %d\n", c);
c /= b;
printf("c /= b : c = %d\n", c);
c %= b;
printf("c %%= b  : c = %d\n", c);

// Increment and decrement operators
printf("\n----- Increment / Decrement Operators -----\n");
int x = 10;
printf("x = %d\n", x);
printf("x++ (post-increment) : %d\n", x++);
printf("Value of x now : %d\n", x);
printf("++x (pre-increment) : %d\n", ++x);
printf("x-- (post-decrement) : %d\n", x--);
printf("--x (pre-decrement) : %d\n", --x);

// Bitwise operators
printf("\n----- Bitwise Operators (a = 12, b = 5) -----\n");
printf("a & b = %d\n", a & b);
printf("a | b = %d\n", a | b);
printf("a ^ b = %d\n", a ^ b);
printf("a << 1 = %d\n", a << 1);
printf("a >> 1 = %d\n", a >> 1);

return 0;
}
