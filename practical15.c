/*Write the following programs using switch case statement: (i)To check that an input alphabet is vowel or consonant 
(ii)To check whether a number is positive, negative or zero */
#include <stdio.h>

int main()
{
    char ch;
    int num;

    // (i) Check whether an alphabet is vowel or consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel.\n", ch);
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("%c is a Consonant.\n", ch);
            else
                printf("Invalid input! Please enter an alphabet.\n");
    }

    // (ii) Check whether a number is positive, negative or zero
    printf("\nEnter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0))
    {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;

        case -1:
            printf("%d is a Negative number.\n", num);
            break;

        case 0:
            printf("The number is Zero.\n");
            break;
    }

    return 0;
}