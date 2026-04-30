#include <stdio.h>

/*
 * UNIT 5.1: POINTER BASICS
 * Extreme Detail
 */

int main() {
    int num = 42;
    // 1. POINTER DECLARATION
    // dataType *pointerName;
    int *ptr; 

    // 2. POINTER INITIALIZATION
    // Store the address of 'num' in 'ptr' using the address-of operator '&'
    ptr = &num;

    printf("--- Pointer Basics ---\n");
    printf("Value of num: %d\n", num);
    printf("Memory address of num (&num): %p\n", (void*)&num);
    printf("Value stored in ptr (Address of num): %p\n", (void*)ptr);
    
    // 3. DEREFERENCING
    // Accessing the value at the memory address using the dereference operator '*'
    printf("Value pointed to by ptr (*ptr): %d\n", *ptr);

    // Modifying the value using the pointer
    *ptr = 100;
    printf("\nAfter *ptr = 100;\n");
    printf("New value of num: %d\n", num); // num is changed!

    // 4. POINTER TO POINTER (Double Pointer)
    int **doublePtr = &ptr; // Stores the address of 'ptr'
    printf("\n--- Double Pointers ---\n");
    printf("Address of ptr (&ptr): %p\n", (void*)&ptr);
    printf("Value of doublePtr: %p\n", (void*)doublePtr);
    printf("Value pointed to by doublePtr (*doublePtr): %p\n", (void*)*doublePtr);
    printf("Double dereference (**doublePtr): %d\n", **doublePtr); // Accesses 'num'

    // --- EXERCISE ---
    // Swap the values of two variables using pointers.

    return 0;
}
