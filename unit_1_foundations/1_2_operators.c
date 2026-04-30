#include <stdio.h>

/*
 * UNIT 1.2: OPERATORS (THE COMPLETE GUIDE)
 * Extreme Detail
 */

int main() {
    int a = 10, b = 3;
    float x = 5.0, y = 2.0;

    // 1. ARITHMETIC OPERATORS
    // + (Addition), - (Subtraction), * (Multiplication), / (Division)
    // % (Modulo/Remainder) - ONLY works with integers!
    printf("--- Arithmetic ---\n");
    printf("10 / 3 = %d (Integer Division, decimals lost!)\n", a / b);
    printf("10 %% 3 = %d (Remainder)\n", a % b);
    printf("5.0 / 2.0 = %.1f (Float Division)\n", x / y);

    // 2. RELATIONAL OPERATORS (Returns 1 for True, 0 for False)
    // ==, !=, <, >, <=, >=
    printf("\n--- Relational ---\n");
    printf("Is 10 == 3? %d (False)\n", a == b);
    printf("Is 10 > 3? %d (True)\n", a > b);


    // 3. LOGICAL OPERATORS
    // && (AND) - Both must be true
    // || (OR) - At least one must be true
    // ! (NOT) - Flips truth (True -> False)
    printf("\n--- Logical ---\n");
    printf("(10 > 3) && (5 > 2): %d\n", (a > b) && (x > y)); // 1 && 1 = 1
    printf("!(10 > 3): %d\n", !(a > b)); // !1 = 0

    // 4. UNARY OPERATORS (Prefix and Postfix)
    // ++i (Prefix): Increment FIRST, then use the value
    // i++ (Postfix): Use the value FIRST, then increment
    printf("\n--- Unary (Increment/Decrement) ---\n");
    int i = 1;
    printf("Value of i is %d\n", i);
    printf("Post-increment (i++): %d (Still 1, increments after!)\n", i++);
    printf("Value now is %d\n", i);
    printf("Pre-increment (++i): %d (Now 3, increments before!)\n", ++i);


    // 5. ASSIGNMENT OPERATORS
    // Simple: a = 10
    // Compound: a += 5 is SAME as a = a + 5
    printf("\n--- Assignment ---\n");
    int c = 10;
    c += 5; // c = 10 + 5
    printf("Result of c += 5: %d\n", c);

    // 6. OPERATOR PRECEDENCE (Order of Operations)
    // PEMDAS: ( ) happens first, then *, /, then +, -
    printf("\n--- Precedence ---\n");
    int result = 5 + 3 * 2; // (3 * 2) = 6, then + 5 = 11
    printf("5 + 3 * 2 = %d\n", result);
    result = (5 + 3) * 2; // (5 + 3) = 8, then * 2 = 16
    printf("(5+3) * 2 = %d\n", result);

    // --- EXERCISE ---
    // Calculate the area of a circle (PI * r * r)
    // const float PI = 3.14;
    // int radius = 5;
    // float area = PI * radius * radius;
    // printf("Area: %f\n", area);

    return 0;
}
