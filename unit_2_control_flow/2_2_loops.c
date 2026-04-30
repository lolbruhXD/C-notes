#include <stdio.h>

/*
 * UNIT 2.2: LOOPING (FOR, WHILE, DO-WHILE)
 * Extreme Detail
 */

int main() {
    // 1. FOR LOOP (Count-based)
    // (Initial Value; Condition; Change/Update)
    printf("--- For Loop (i = 0 to 4) ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Loop #%d\n", i);
    }
    
    // 2. WHILE LOOP (Condition-based)
    // Repeat WHILE a condition is still true.
    printf("\n--- While Loop (j from 5 to 1) ---\n");
    int j = 5;
    while (j > 0) {
        printf("Value: %d\n", j);
        j--; // DECREMENT ensures the loop eventually stops!
    }

    // 3. DO-WHILE LOOP (At least once)
    // Runs the code FIRST, then checks the condition.
    printf("\n--- Do-While Loop ---\n");
    int k = 10;
    do {
        printf("k is %d (Condition is false at start, but I run ONCE!)\n", k);
        k++;
    } while (k < 5); // Checks condition AFTER running once.

    // 4. BREAK AND CONTINUE
    // BREAK: Stops the loop completely.
    // CONTINUE: Skips the CURRENT turn and goes to the next.
    printf("\n--- Break and Continue ---\n");
    for (int m = 1; m <= 5; m++) {
        if (m == 2) {
            printf("Skipping 2 (Continue)\n");
            continue;
        }
        if (m == 4) {
            printf("Stopping at 4 (Break)\n");
            break;
        }
        printf("Number: %d\n", m);
    }

    // --- EXERCISE ---
    // Print the multiplication table of any number using a loop.

    return 0;
}
