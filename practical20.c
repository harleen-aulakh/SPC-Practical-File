//Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.



#include <stdio.h>

// Function prototypes
long long factorial(int n);
int isPrime(int n);
void swap(int *x, int *y);

int main()
{
    int num, a, b;

    // (a) Calculate factorial
    printf("Enter a number to calculate factorial: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else
    {
        printf("Factorial of %d = %lld\n", num, factorial(num));
    }

    // (b) Check prime number
    printf("\nEnter a number to check prime: ");
    scanf("%d", &num);

    if (isPrime(num))
    {
        printf("%d is a prime number.\n", num);
    }
    else
    {
        printf("%d is not a prime number.\n", num);
    }

    // (c) Swap two numbers
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

// Function to calculate factorial
long long factorial(int n)
{
    long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
    
     
    {
        fact = fact * i;
    }

    return fact;
}

// Function to check prime number
int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

// Function to swap two numbers using pointers
void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}