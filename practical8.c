/*Write a program using ternary operator to find the maximum of three numbers. 
Perform type casting between int, float, and char types.*/
#include <stdio.h>

int main() {
    int a, b, c, max;

// Taking input from the user
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);

// Finding maximum using ternary operator
max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum number = %d\n", max);

// Type casting
printf("\n----- Type Casting -----\n");

// int to float (explicit)
int x = 7, y = 2;
printf("Without casting : %d / %d = %d\n", x, y, x / y);
printf("With casting    : %d / %d = %.2f\n", x, y, (float)x / y);

// float to int (explicit, decimal part is lost)
float f = 9.75;
int i = (int)f;
printf("float %.2f cast to int = %d\n", f, i);

// char to int (ASCII value)
char ch = 'A';
int ascii = (int)ch;
printf("char '%c' cast to int = %d\n", ch, ascii);

// int to char
int num = 98;
char chr = (char)num;
printf("int %d cast to char = '%c'\n", num, chr);

// Implicit type casting
int p = 5;
float q = 2.5;
float result = p+q; // p is automatically converted to float
printf("Implicit casting: %d + %.1f = %.1f\n", p, q, result);

return 0;
}
