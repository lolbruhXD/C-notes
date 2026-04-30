# Unit 4: Data Structures (Arrays)

This unit introduces your first real data structure: the Array.

## 1. Introduction to Arrays
- **Definition**: A collection of similar data types stored in continuous memory locations.
- **Index**: The position of an element in an array. Always starts from **0**.
- **Size**: The total number of elements it can hold.

## 2. 1D Arrays (Single Row)
- **Declaration**: `dataType arrayName[size];` (e.g., `int marks[5];`)
- **Initialization**: `int marks[3] = {10, 20, 30};`
- **Accessing**: `marks[0]` is the first element.

## 3. 2D Arrays (Matrix/Table)
- **Declaration**: `dataType arrayName[rows][cols];` (e.g., `int matrix[2][3];`)
- **Initialization**: `int matrix[2][2] = {{1, 2}, {3, 4}};`

## 4. Array Operations
- **Traversal**: Visiting each element using a `for` loop.
- **Insertion**: Adding an element at a specific index.
- **Deletion**: Removing an element and shifting others.

## 5. Searching
- **Linear Search**: Checking every element one by one (Works on any array).
- **Binary Search**: Fast search for **sorted** arrays. Splits the array in half each time.

## 6. Sorting
- **Bubble Sort**: Repeatedly swaps adjacent elements if they are in the wrong order.
- **Time Complexity**: Bubble sort is $O(n^2)$, which means it's slower for very large data.

## 7. Passing Arrays to Functions
- In C, when you pass an array to a function, you are actually passing its **address** (Call by Reference). Any change inside the function affects the original array.
