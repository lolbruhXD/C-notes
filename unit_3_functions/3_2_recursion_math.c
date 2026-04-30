#include <stdio.h>
#include <math.h> // Library for advanced math functions

/*
 * UNIT 3.2: RECURSION AND MATH FUNCTIONS
 * Extreme Detail
 */

// --- RECURSIVE FUNCTION ---
// A function that calls itself.
// 1. Base Case: Stops the recursion.
// 2. Recursive Step: Moves toward the base case.
long long factorial(int n) {
    if (n == 0 || n == 1) return 1; // Base Case
    return n * factorial(n - 1);    // Recursive Step
}

int main() {
    int num = 5;

    // 1. RECURSION
    printf("--- Recursion ---\n");
    printf("Factorial of %d: %lld\n", num, factorial(num));

    // 2. MATH FUNCTIONS (math.h)
    printf("\n--- Math Functions ---\n");
    
    double val = 16.0;
    printf("Square root of 16: %.1f\n", sqrt(val));
    
    double base = 2.0, expo = 10.0;
    printf("2 to the power of 10: %.1f\n", pow(base, expo));
    
    double pi_approx = 3.14159;
    printf("Ceil (Round up) of 3.14: %.1f\n", ceil(pi_approx));
    printf("Floor (Round down) of 3.14: %.1f\n", floor(pi_approx));
    
    double neg_val = -10.5;
    printf("Absolute value of -10.5: %.2f\n", fabs(neg_val));

    // --- EXERCISE ---
    // Implement the Fibonacci series using recursion (it's similar to factorial!).
    // Hint: fib(n) = fib(n-1) + fib(n-2)

    return 0;
}
