#include <stdio.h>
#include <stdlib.h> // Required for malloc, calloc, realloc, free

/*
 * UNIT 5.3: DYNAMIC MEMORY ALLOCATION
 * Extreme Detail
 */

int main() {
    int n;

    printf("--- Dynamic Memory Allocation ---\n");
    printf("Enter number of elements for the array: ");
    // Note: We'll fake input for demonstration purposes or allow user to input.
    // scanf("%d", &n);
    n = 5; // Hardcoded to 5 for non-interactive execution, uncomment above for real user input

    // 1. MALLOC (Memory Allocation)
    // Allocates a single block of memory of specified size. Uninitialized.
    int *arr = (int*) malloc(n * sizeof(int));
    
    // Always check if allocation was successful
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit with error
    }

    printf("\nMemory allocated using malloc.\n");
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1; // Initialize
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    // 2. CALLOC (Contiguous Allocation)
    // Allocates memory for an array of n elements, initialized to ZERO.
    int *callocArr = (int*) calloc(n, sizeof(int));
    if (callocArr == NULL) {
         printf("Calloc failed!\n");
         free(arr); // Free previously allocated memory before exiting
         return 1;
    }
    
    printf("\nMemory allocated using calloc (Initialized to 0):\n");
    for(int i = 0; i < n; i++) {
        printf("callocArr[%d] = %d\n", i, callocArr[i]);
    }

    // 3. REALLOC (Re-allocation)
    // Resizes previously allocated memory block
    int new_n = n + 2;
    // Note: Realloc might move the memory block to a new location if it can't expand in-place.
    arr = (int*) realloc(arr, new_n * sizeof(int));
    
    if (arr == NULL) {
        printf("Reallocation failed!\n");
        // Warning: if realloc fails, the old memory is NOT freed!
        // In a robust program, you should assign to a temporary pointer first.
        return 1;
    }

    printf("\nMemory reallocated to size %d.\n", new_n);
    arr[n] = 99;
    arr[n+1] = 100;
    
    for (int i = 0; i < new_n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    // 4. FREE (Deallocation)
    // CRITICAL: Release dynamically allocated memory back to the OS to avoid memory leaks.
    free(arr);
    arr = NULL; // Good practice: prevent dangling pointer
    
    free(callocArr);
    callocArr = NULL;

    printf("\nMemory successfully freed.\n");

    // --- EXERCISE ---
    // Create a dynamic array of structures using malloc.

    return 0;
}
