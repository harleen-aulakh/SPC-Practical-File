//Write program to Display Prime Numbers Between Intervals Using Function.
#include <stdio.h>

// Function prototype
int isPrime(int num);

int main() {
    // This code displays prime numbers between two intervals.
    int low, high, i;
    printf("Enter lower limit: ");
    scanf("%d", &low);
    printf("Enter upper limit: ");
    scanf("%d", &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}

// Function to check whether a number is prime
int isPrime(int num) {
    int j;
    if (num <= 1) {
        return 0;       // 0 and 1 are not prime
    }
    for (j = 2; j * j <= num; j++) {
        if (num % j == 0) {
            return 0;   // divisible, so not prime
        }
    }
    return 1; }          // prime
