// Create a program to check a number is Armstrong or not using for loop.
#include <stdio.h>
int main() {
    // This code checks whether a number is Armstrong or not.
    int num, temp, digit, sum = 0, count = 0, i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Count the number of digits
    for (temp = num; temp > 0; temp = temp / 10) {
        count++;
    }

    // Add each digit raised to the power of count
    for (temp = num; temp > 0; temp = temp / 10) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++) {
            power = power * digit;
        }
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}


