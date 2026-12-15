// Day 05 - Loops in C
// A tiny loop toolkit: multiplication table, sum of numbers,
// and a star pattern. Shows for, while, and do-while loops.
#include <stdio.h>

// 1) Multiplication table using a for loop
void multiplicationTable(int number) {
    printf("\nMultiplication table of %d:\n", number);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }
}

// 2) Sum of 1 to n using a while loop
void sumUpTo(int n) {
    int sum = 0;
    int i = 1;
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("\nSum of numbers from 1 to %d = %d\n", n, sum);
}

// 3) Star pattern using nested for loops
void starPattern(int rows) {
    printf("\nStar pattern with %d rows:\n", rows);
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
}

int main() {
    int choice;

    // do-while: the menu shows at least once, then repeats
    do {
        printf("\n=== Loop Toolkit ===\n");
        printf("1. Multiplication table\n");
        printf("2. Sum of 1 to n\n");
        printf("3. Star pattern\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a number.\n");
            return 0;
        }

        if (choice == 1) {
            int number;
            printf("Enter a number: ");
            scanf("%d", &number);
            multiplicationTable(number);
        } else if (choice == 2) {
            int n;
            printf("Enter n (positive number): ");
            scanf("%d", &n);
            if (n > 0) {
                sumUpTo(n);
            } else {
                printf("n must be greater than 0.\n");
            }
        } else if (choice == 3) {
            int rows;
            printf("Enter number of rows: ");
            scanf("%d", &rows);
            if (rows > 0 && rows <= 20) {
                starPattern(rows);
            } else {
                printf("Rows must be between 1 and 20.\n");
            }
        } else if (choice != 0) {
            printf("Invalid choice. Try 0, 1, 2, or 3.\n");
        }
    } while (choice != 0);

    printf("Goodbye!\n");
    return 0;
}
