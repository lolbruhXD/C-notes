#include <stdio.h>

/*
 * UNIT 3.3: STORAGE CLASSES AND SCOPE
 * Extreme Detail
 */

// --- GLOBAL VARIABLE ---
// Can be used by ALL functions in this file.
int globalCount = 0;

void incrementCounters() {
    // --- LOCAL VARIABLE (auto by default) ---
    // Resets to 1 EVERY TIME the function is called.
    int localAuto = 1;
    
    // --- STATIC VARIABLE ---
    // Keeps its value even after the function ends!
    // Increments every time the function is called.
    static int localStatic = 1;

    printf("Auto: %d, Static: %d\n", localAuto++, localStatic++);
}

int main() {
    // --- REGISTER STORAGE ---
    // Hints to the compiler to store in CPU register (FAST).
    register int i;

    printf("--- Storage Class Test ---\n");
    for (i = 0; i < 3; i++) {
        incrementCounters();
    }

    // --- SCOPE TEST ---
    {
        // Block scope
        int blockVar = 100;
        printf("\nInside Block: %d\n", blockVar);
        globalCount++; // Accessing global
    }
    // printf("%d", blockVar); // ERROR: blockVar is GONE outside the { }

    printf("Global count accessed: %d\n", globalCount);

    // --- EXTERN STORAGE ---
    // Tells C that a variable is defined in ANOTHER file (like extern_helper.c).
    extern int sharedGlobalValue; 
    printf("\nEXTERN: Accessing sharedGlobalValue: %d\n", sharedGlobalValue);

    return 0;
}

