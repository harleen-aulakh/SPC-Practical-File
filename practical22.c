//Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
#include <stdio.h>

int main() {
    int n, i;
    float marks[100], total = 0, average;
    float highest, lowest;

    // Storing marks of students using 1D array
    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for (i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total = total + marks[i];
    }

    // Calculating average
    average = total / n;

    // Finding highest and lowest marks
    highest = lowest = marks[0];

    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }

        if (marks[i] < lowest) {
  lowest = marks[i];
        }
    }

    // Displaying results
    printf("\n----- Student Marks Details -----\n");
    printf("Total Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %.2f\n", highest);
    printf("Lowest Marks = %.2f\n", lowest);

    // Matrix Addition using 2D arrays
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, j;

    printf("\nEnter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of first matrix:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Adding two matrices
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
  // Displaying resultant matrix
    printf("\n----- Sum of Two Matrices -----\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
