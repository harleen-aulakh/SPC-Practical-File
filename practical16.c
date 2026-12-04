/*Write a program to print the following patterns: 
a) * 
* * 
* * *
* * * * 
* * * * * 
* * * * * *
b)           * 
            * * 
         * * *
      * * * *
   * * * * *
* * * * * *
*/
#include <stdio.h>
int main() {
    // This code prints two star patterns using nested loops.
    int i, j, n = 6;

    // Pattern (a): left-aligned triangle
    printf("Pattern (a):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b): right-aligned triangle
    printf("\nPattern (b):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= (n - i); j++) {
            printf("  ");      // two spaces to match "* "
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}