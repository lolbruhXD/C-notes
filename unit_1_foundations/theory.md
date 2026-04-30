# Unit 1: The Foundations of C

This unit covers the basic building blocks of any C program.

## 1. Character Set
C uses specific characters for text and code:
- **Letters**: A-Z, a-z.
- **Digits**: 0-9.
- **Special Characters**: `+`, `-`, `*`, `/`, `=`, `%`, `&`, `|`, `!`, `,`, `;`, `.`, `()`, `[]`, `{}`.
- **White Spaces**: Blank space, new line (`\n`), tab (`\t`).

## 2. Keywords and Identifiers
- **Keywords**: Reserved words that have a special meaning (e.g., `int`, `float`, `char`, `if`, `else`, `while`). You **cannot** use these as variable names.
- **Identifiers**: Names you give to variables, functions, and arrays.
  - Must start with a letter or underscore (`_`).
  - No spaces or special symbols.
  - Case-sensitive (`myVar` is different from `myvar`).

## 3. Data Types
- `int`: Whole numbers (e.g., `10`, `-25$).
- `float`: Small decimals (e.g., `3.14`).
- `double`: Large decimals with more precision.
- `char`: Single characters (e.g., `'A'`).

## 4. Constants and Variables
- **Variables**: Containers whose values **can** change.
- **Constants**: Values that **cannot** change (use `const` keyword).

## 5. Operators
- **Arithmetic**: `+`, `-`, `*`, `/`, `%` (modulo, returns remainder).
- **Relational**: `==`, `!=`, `<`, `>`, `<=`, `>=` (return true or false).
- **Logical**: `&&` (AND), `||` (OR), `!` (NOT).
- **Assignment**: `=` (simple), `+=`, `-=`, `*=`, `/=` (compound).
- **Unary**: `++` (increment), `--` (decrement).
- **Bitwise**: `&`, `|`, `^`, `~`, `<<`, `>>` (operates on binary bits).

## 6. Operator Precedence
Rules that decide which operation happens first (like PEMDAS in math).
- `*` and `/` have higher precedence than `+` and `-`.
- Use `()` to force a specific order.

## 7. Strings
Unlike other languages, C does not have a built-in `string` data type.
- **Definition**: A string is an **array of characters** ending with a special **Null Character (`\0`)**.
- **The Null Terminator (`\0`)**: Tells the computer, *"This is the end of the text."* Without it, the computer keeps reading memory forever until it crashes.
- **Library**: Use `#include <string.h>` for functions like `strlen()` (count characters) and `strcpy()` (copy text).
