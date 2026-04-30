#include <stdio.h> // Standard Input-Output library

/*
 * UNIT 1.1: VARIABLES, DATA TYPES, AND CONSTANTS
 * Extreme Detail Guide
 */

int main() {
    // 1. KEYWORDS AND IDENTIFIERS
    // 'int' is a KEYWORD (reserved word).
    // 'myAge' is an IDENTIFIER (name you chose for the variable).
    
    int myAge = 25; // Variable (can be changed)
    
    // 2. CONSTANTS
    // 'const' makes a variable unchangeable.
    const float PI = 3.14159; // Constant (cannot be changed)
    
    // 3. BASIC DATA TYPES
    int num = 10;            // Whole number (usually 4 bytes)
    float price = 99.99;     // Small decimal (usually 4 bytes, precise up to 6 decimal places)
    double largePrice = 1234.56789; // Large decimal (usually 8 bytes, more precise)
    char grade = 'A';    // Single character (1 byte, uses single quotes '')

    // 4. PRINTING DIFFERENT DATA TYPES
    // %d = integer
    // %f = float (%.2f shows 2 decimal places)
    // %lf = double (long float)
    // %c = character
    
    printf("Integer: %d\n", num);
    printf("Float: %.2f\n", price);
    printf("Double: %.5lf\n", largePrice);
    printf("Character: %c\n", grade);
    
    // 5. MEMORY SIZES (Using sizeof)
    // 'sizeof' tells you how many bytes a data type uses in memory.
    printf("\n--- Memory Memory Sizes ---\n");
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu byte\n", sizeof(char));
    
    // --- EXERCISE ---
    // Try to change the value of 'PI' (uncomment the line below).
    // PI = 3.14; // This will cause a COMPILATION ERROR
    return 0; // Standard finish (means 'everything went well')
}


