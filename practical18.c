/*Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N,
 (c) use break/continue/go to in a loop.*/

#include <stdio.h>

int main()
{
    int a = 0, b = 1, next, i;
    int n, sum = 0;

    // (a) First 10 Fibonacci numbers
    printf("First 10 Fibonacci numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n\n");

    // (b) Sum of even numbers till N
    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) Break, Continue and Goto in a loop
    printf("\nDemonstration of break, continue and goto:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
        {
            continue;  // skips printing 3
        }

        if (i == 7)
        {
            break;     // exits the loop at 7
        }

        printf("i = %d\n", i);
    }

    printf("Loop ended using break.\n");

    goto end;

    printf("This line is skipped.\n");

end:
    printf("Reached the label using goto.\n");

    return 0;
}