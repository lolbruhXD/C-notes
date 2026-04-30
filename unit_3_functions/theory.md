# Unit 3: Functions and Storage Classes

In this unit, we learn how to organize code into reusable blocks (functions) and how memory is managed.

## 1. Functions (Modular Programming)
- **Definition**: A group of statements that perform a specific task.
- **Declaration**: Tells the compiler about the function's name and return type.
- **Definition**: The actual code inside the function.
- **Calling**: Running the function from `main()` or another function.
- **Return Type**: The type of value the function sends back (`int`, `float`, `void` for nothing).

## 2. Parameter Passing
- **Call by Value**: Passes a **copy** of the data. Modifying it inside the function doesn't change the original.
- **Call by Reference**: Passes the **memory address** (`&`). Modifying it inside the function **changes** the original data.

## 3. Scope Rules
- **Local Variables**: Declared inside a function. Can only be used there.
- **Global Variables**: Declared outside any function. Can be used everywhere.

## 4. Storage Classes
These determine the **lifetime** and **visibility** of a variable.
- `auto`: Default for local variables. Destroyed when the function ends.
- `register`: Requests the compiler to store the variable in a CPU register (Faster).
- `static`: Keeps its value even after the function ends.
- `extern`: Tells the compiler a variable is defined in another file.

## 5. Recursion
A function that calls **itself**. Must always have a "Base Case" to stop.

## 6. Mathematical Functions (`math.h`)
Standard library for math tasks like `pow()` (power), `sqrt()` (square root), `abs()` (absolute), `ceil()` and `floor()`.
