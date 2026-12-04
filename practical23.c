//Practice while an array of integers is given, find all duplicates in the array.
#include <stdio.h>

int main() {
    int arr[100], n, i, j;
    int found = 0;

    // Taking array size from user
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Taking array elements
    printf("Enter array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Finding duplicate elements
    printf("\nDuplicate elements are: ");

    for (i = 0; i < n; i++) {

        // Checking whether element appeared before
        int alreadyChecked = 0;

        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                alreadyChecked = 1;
                break;
            }
        }
if (alreadyChecked == 0) {
            for (j = i + 1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    printf("%d ", arr[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if (found == 0) {
        printf("No duplicates found.");
    }

    printf("\n");

    return 0;
}
