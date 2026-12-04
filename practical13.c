//Create a program to count the digits in a number and then print the reverse of the number also.
#include <stdio.h>
int main() {
    // This code counts the digits and prints the reverse of a number.
    int num, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Count digits and build the reversed number
    while (temp != 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, reverse);

    return 0;
}
