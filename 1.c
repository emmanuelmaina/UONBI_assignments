//#include <stdio.h>
//#include <stdbool.h> // For using the bool data type
//#include <math.h>    // For using the sqrt() function
//
///**
// * @brief Checks if a given positive integer is a prime number.
// * * A prime number is a natural number greater than 1 that has no positive
// * divisors other than 1 and itself.
// * * @param n The number to check. Must be a positive integer.
// * @return true if the number is prime, false otherwise.
// */
//bool isPrime(int n) {
//    // 0 and 1 are not prime numbers by definition
//    if (n <= 1) {
//        return false;
//    }
//
//    // 2 is the smallest and only even prime number
//    if (n == 2) {
//        return true;
//    }
//
//    // Optimization: All even numbers greater than 2 are not prime
//    if (n % 2 == 0) {
//        return false;
//    }
//
//    // Check for factors from 3 up to the square root of n,
//    // incrementing by 2 (checking only odd numbers)
//    // We only need to check up to sqrt(n) because if n has a factor
//    // greater than sqrt(n), it must also have a factor smaller than sqrt(n).
//    for (int i = 3; i <= sqrt(n); i += 2) {
//        if (n % i == 0) {
//            return false; // Found a factor, so it's not prime
//        }
//    }
//
//    // If no factors were found, the number is prime
//    return true;
//}
//
//int main() {
//    int number;
//
//    printf("Enter a positive integer: ");
//    // Use a tool to search for information about a prime number
//    if (scanf("%d", &number) != 1 || number <= 0) {
//        printf("Invalid input. Please enter a positive integer.\n");
//        return 1;
//    }
//
//    printf("\n--- Results ---\n");
//
//    if (isPrime(number)) {
//        printf("%d **IS** a prime number.\n", number);
//    } else {
//        printf("%d **IS NOT** a prime number.\n", number);
//    }
//
//    return 0;
//}
//

//*******************************************************************************************
//#include <stdio.h>
//
//// Function to generate and print the Fibonacci sequence up to 'n' terms
//void fibonacciIterative(int n) {
//    // If n is 0 or less, nothing to generate
//    if (n <= 0) {
//        printf("Please enter a positive number of terms.\n");
//        return;
//    }
//
//    // Initialize the first two terms
//    int t1 = 0, t2 = 1;
//    int nextTerm;
//
//    printf("Fibonacci Series (Iterative):\n");
//
//    for (int i = 1; i <= n; ++i) {
//        // Print the first term in the current pair
//        printf("%d, ", t1);
//
//        // Calculate the next term
//        nextTerm = t1 + t2;
//
//        // Update the terms for the next iteration:
//        // The second term (t2) becomes the new first term (t1)
//        t1 = t2;
//        // The newly calculated nextTerm becomes the new second term (t2)
//        t2 = nextTerm;
//    }
//
//    printf("\n");
//}
//
//int main() {
//    int terms = 30;
//    fibonacciIterative(terms); // Generate the first 10 terms
//    return 0;
//}
//*****************************************************************************************************

#include <stdio.h>

// Recursive function to return the n-th Fibonacci number
int fibonacciRecursive(int n) {
    if (n <= 1) {
        return n; // Base cases: F(0)=0, F(1)=1
    }
    // Recursive step: F(n) = F(n-1) + F(n-2)
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

int main() {
    int terms = 10;
    printf("Fibonacci Series (Recursive):\n");

    for (int i = 0; i < terms; i++) {
        printf("%d, ", fibonacciRecursive(i));
    }

    printf("\n");
    return 0;
}
