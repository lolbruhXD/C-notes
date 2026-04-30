#include <stdio.h>

/*
 * UNIT 2.3: I/O FUNCTIONS AND TYPE CONVERSIONS
 * Extreme Detail
 */

int main() {
    // 1. INPUT/OUTPUT FUNCTIONS (I/O)
    // printf: Output to screen
    // scanf: Input from keyboard (NEEDS the '&' symbol for variables!)
    printf("--- Input Output ---\n");
    int userNum;
    printf("Enter a number: ");
    scanf("%d", &userNum); // '&' gets the memory address of the variable
    printf("You entered %d\n", userNum);

    // 2. CHARACTER I/O (getch, getchar, putchar)
    // getch() (requires conio.h): Gets character without waiting for Enter.
    // getchar(): Gets character, waits for Enter.
    // putchar(): Prints a single character.
    char ch;
    printf("\nEnter a single character: ");
    getchar(); // Clear the \n from previous scanf
    ch = getchar(); 
    printf("You typed character: ");
    putchar(ch);
    printf("\n");

    // 3. TYPE CONVERSIONS (CASTING)
    printf("\n--- Type Conversions ---\n");
    
    // Implicit: Done automatically by C (Safe)
    float pi_float = 3.14;
    double pi_double = pi_float; // float -> double automatically
    printf("Implicit Double: %lf\n", pi_double);

    // Explicit: You FORCE it (Unsafe, data can be lost!)
    float money = 99.99;
    int money_int = (int)money; // TRUNCATES to 99 (decimals are lost!)
    printf("Explicit conversion of 99.99 to int is %d\n", money_int);

    // Division Pitfall: int/int is ALWAYS int!
    int a = 5, b = 2;
    float result = (float)a / b; // Cast 'a' to float FIRST to get 2.5
    printf("5 / 2 = %.1f (With Casting)\n", result);

    // --- EXERCISE ---
    // Ask for a float price and convert it to int, then print both.

    return 0;
}
