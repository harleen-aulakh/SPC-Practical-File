//Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. 
//Demonstrate the effect of comments in your code.
#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    int r = 5;

    // The preprocessor replaces PI, MAX and SQUARE before compilation
    printf("Value of PI = %f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Area of circle = %f\n", PI * SQUARE(r));

    // This line is a comment and will not be executed.

    /* This multi-line comment
       is also ignored by the compiler. */

    return 0;
}
