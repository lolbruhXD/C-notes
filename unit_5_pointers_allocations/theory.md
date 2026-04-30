# Unit 5: Pointers and Memory Allocation

This unit introduces one of the most powerful and complex features of C: Pointers and Dynamic Memory Allocation.

## 1. Introduction to Pointers
- **Definition**: A pointer is a variable that stores the **memory address** of another variable.
- **Address-of Operator (`&`)**: Returns the memory address of a variable.
- **Dereference Operator (`*`)**: Accesses the value stored at the memory address the pointer is holding.

## 2. Pointer Declaration and Initialization
- **Declaration**: `dataType *pointerName;` (e.g., `int *ptr;`)
- **Initialization**: `ptr = &variableName;`
- **Null Pointer**: A pointer that does not point to any memory location (e.g., `int *ptr = NULL;`).

## 3. Pointer Arithmetic
- Pointers can be incremented (`++`), decremented (`--`), added, or subtracted.
- When you increment a pointer, it points to the next memory location of its data type (e.g., an `int*` moves by 4 bytes).

## 4. Pointers and Arrays
- The name of an array acts as a constant pointer to its first element.
- `arr[i]` is exactly equivalent to `*(arr + i)`.

## 5. Dynamic Memory Allocation
- Static allocation happens at compile time. Dynamic allocation happens at runtime using functions from `<stdlib.h>`.
- **`malloc(size)`**: Allocates a block of uninitialized memory of `size` bytes. Returns a `void` pointer.
- **`calloc(n, size)`**: Allocates a block of memory for `n` elements of `size` bytes each, and initializes them to zero.
- **`realloc(ptr, new_size)`**: Resizes a previously allocated block of memory.
- **`free(ptr)`**: Deallocates the memory previously allocated by `malloc`, `calloc`, or `realloc`. **Crucial to prevent memory leaks.**

## 6. Memory Leaks and Dangling Pointers
- **Memory Leak**: Happens when you allocate memory dynamically but forget to `free` it.
- **Dangling Pointer**: A pointer pointing to a memory location that has been freed or deleted.
