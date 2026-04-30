#include <stdio.h>

/*
 * UNIT 5.2: POINTER ARITHMETIC AND ARRAYS
 * Extreme Detail
 */

int main() {
    // 1. ARRAYS DECAY TO POINTERS
    int arr[5] = {10, 20, 30, 40, 50};
    
    printf("--- Pointers and Arrays ---\n");
    // 'arr' is essentially a pointer to the first element 'arr[0]'
    printf("Address of arr[0]: %p\n", (void*)&arr[0]);
    printf("Value of 'arr' (Name of array): %p\n", (void*)arr);

    // 2. POINTER ARITHMETIC
    int *ptr = arr; // ptr points to arr[0]
    
    printf("\n--- Pointer Arithmetic ---\n");
    for (int i = 0; i < 5; i++) {
        // ptr + i advances by (i * sizeof(int)) bytes
        printf("Element %d: Address = %p, Value = %d\n", i, (void*)(ptr + i), *(ptr + i));
    }

    printf("\nTraversing using pointer increment (ptr++):\n");
    ptr = arr; // Reset ptr to start
    for (int i = 0; i < 5; i++) {
        printf("%d ", *ptr);
        ptr++; // Moves to the next integer in memory
    }
    printf("\n");

    // 3. POINTER SUBTRACTION
    int *startPtr = &arr[0];
    int *endPtr = &arr[4];
    
    // Subtracting two pointers gives the number of elements between them
    printf("\nNumber of elements between start and end: %td\n", endPtr - startPtr);

    // --- EXERCISE ---
    // Write a function to reverse an array using two pointers (start and end).

    return 0;
}
