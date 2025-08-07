#include <stdio.h>

// Calculates and prints Fibonacci sequence using an iterative approach
int calculateIterativeFibonacci(int length) {
    int a = 0;
    int b = 1;
    int nextFib = 0;

    printf("\nIterative solution\n");

    // Print the first two Fibonacci numbers (0 and 1)
    printf("%d,%d,", a, b);

    // Calculate the rest of the sequence starting from index 2
    for (int i = 2; i < length; i++) {
        nextFib = a + b;
        printf("%d", nextFib);

        a = b;
        b = nextFib;

        if (i != (length-1)) {
            printf(",");
        } else {
            printf("\n");
        }
    }

    return 0;
}

// Memoisation cache for storing previously calculated Fibonacci numbers
int fibCache[50];

// Recursive Fibonacci function with memoisation
int fib(int n) {
    if (n >= 0) {
        // Return cached value if available
        if (fibCache[n] != -1) return fibCache[n];
        else {
            // Otherwise, calculate and cache the value
            fibCache[n] = (fib(n-1) + fib(n-2));
            return fibCache[n];
        }
    }
    else {
        // Handle invalid input
        printf("Error: n must be greater >= 0\n");
        return -1;
    }
}

// Calculates and prints Fibonacci sequence using a recursive approach
int calculateRecursiveFibonacci(int length) {
    printf("\nRecursive solution\n");

    for (int i = 0; i < length; i++) {
        printf("%d", fib(i));

        if (i != (length-1)) {
            printf(",");
        } else {
            printf("\n");
        }
    }

    return 0;
}

int main(void) {
    int length = 0;
    int choice = 0;
    int scanResult = 0;

    // Initialise the entire fibCache array to -1,
    // which indicates uncalculated values since Fibonacci numbers are never negative
    for (int i = 0; i < 50; i++) {
        fibCache[i] = -1;
    }

    // Known base cases for Fibonacci
    fibCache[0] = 0;
    fibCache[1] = 1;

    printf("======================\n");
    printf("The Fibonacci Sequence\n");
    printf("======================\n");

    // Prompt user to enter the sequence length
    do {
        printf("Enter sequence length: ");
        scanResult = scanf("%d", &length);

        if (scanResult == 1) {
            if (length <= 3) {
                printf("Please input a number greater than 3.\n");
            }
        }
        else {
            printf("Error: Invalid input. Please enter a number.\n");
            while (getchar() != '\n');  // Clear input buffer
        }
    } while (length <= 3);

    // Prompt user to choose between iterative or recursive method
    do {
        printf("Select iterative (0) or recursive (1): ");
        scanResult = scanf("%d", &choice);

        if (scanResult == 1) {
            if (choice != 0 && choice != 1) {
                printf("Error: Please enter either 0 or 1.\n");
            }
            else if (choice == 0) {
                calculateIterativeFibonacci(length);
            }
            else if (choice == 1) {
                calculateRecursiveFibonacci(length);
            }
        }
        else {
            printf("Error: Invalid input. Please enter a number.\n");
            while (getchar() != '\n');  // Clear input buffer
        }
    } while (scanResult != 1);

    return 0;
}
