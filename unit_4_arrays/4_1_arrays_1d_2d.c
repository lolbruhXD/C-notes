#include <stdio.h>

/*
 * UNIT 4.1: ARRAYS (1D AND 2D)
 * Extreme Detail
 */

// Function Prototypes (Important! Tells main() about functions defined later)
void modifyArray(int arr[], int size);

int main() {
    // 1. 1D ARRAY INITIALIZATION
    // dataType arrayName[size];
    int marks[5] = {90, 85, 78, 92, 88};

    printf("--- 1D Array Traversal ---\n");
    for (int i = 0; i < 5; i++) {
        // Accessing using index i
        printf("Mark at index %d: %d\n", i, marks[i]);
    }

    // 2. ARRAY INSERTION (Logical Concept)
    // To insert at index 2, we must shift everything after it to the right.
    int n = 5; // Current size
    int pos = 2, newValue = 99;
    
    printf("\nInserting %d at index %d...\n", newValue, pos);
    for (int i = n - 1; i >= pos; i--) {
        marks[i + 1] = marks[i]; // Shift right
    }
    marks[pos] = newValue; // Place new value
    n++; // Size increased

    printf("Array after insertion: ");
    for (int i = 0; i < n; i++) printf("%d ", marks[i]);
    printf("\n");

    // 3. 2D ARRAY (MATRIX)
    // rows x columns
    int matrix[2][3] = {
        {10, 20, 30}, // Row 0
        {40, 50, 60}  // Row 1
    };

    printf("\n--- 2D Array (Matrix) ---\n");
    for (int i = 0; i < 2; i++) { // Outer loop for ROWS
        for (int j = 0; j < 3; j++) { // Inner loop for COLS
            printf("%d\t", matrix[i][j]);
        }
        printf("\n"); // New line after each row
    }

    // 4. PASSING AN ARRAY TO A FUNCTION
    // In C, when you pass an array to a function, you are actually passing its ADDRESS.
    // This is "Call by Reference" by default for arrays.
    printf("\n--- Passing Array to Function ---\n");
    int testArr[3] = {1, 2, 3};
    printf("Before function: %d, %d, %d\n", testArr[0], testArr[1], testArr[2]);
    
    modifyArray(testArr, 3); // Pass the array name and its size
    
    printf("After function: %d, %d, %d (Modified!)\n", testArr[0], testArr[1], testArr[2]);

    // --- EXERCISE ---
    // Calculate the SUM of all elements in the 2D matrix.

    return 0;
}

// Function that takes an array as a parameter
void modifyArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] * 10; // Multiply each element by 10
    }
}

