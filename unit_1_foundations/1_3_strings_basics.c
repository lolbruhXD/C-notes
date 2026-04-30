#include <stdio.h>
#include <string.h> // Required for string functions like strlen, strcpy, etc.

/*
 * UNIT 1.3: STRINGS BASICS
 * Extreme Detail
 */

int main() {
    // 1. DECLARATION AND INITIALIZATION
    // Strings are arrays of characters.
    // The compiler automatically adds '\0' at the end of "double quoted strings".
    char name[] = "Abisanka"; 
    char greeting[20] = {'H', 'e', 'l', 'l', 'o', '\0'}; // Manual initialization
    
    printf("--- String Basics ---\n");
    printf("Name: %s\n", name);
    printf("Greeting: %s\n", greeting);

    // 2. INPUTTING STRINGS (scanf vs fgets)
    char city[30];
    printf("\nEnter your city: ");
    // scanf("%s", city); // WARNING: scanf stops at the first SPACE!
    
    // fgets is SAFER: it reads spaces and prevents memory overflow.
    // (target_variable, max_size, keyboard_input)
    getchar(); // Clear any leftover \n from previous inputs
    fgets(city, sizeof(city), stdin); 
    printf("You live in: %s", city);

    // 3. STRING FUNCTIONS (string.h)
    printf("\n--- String Functions ---\n");
    
    // strlen: Gets the number of characters (NOT counting \0)
    printf("Length of 'Abisanka': %zu\n", strlen(name));

    // strcpy: Copies one string to another
    char copyName[20];
    strcpy(copyName, name);
    printf("Copied Name: %s\n", copyName);

    // strcat: Joins (concatenates) two strings
    char welcome[50] = "Welcome, ";
    strcat(welcome, name);
    printf("Concatenated: %s\n", welcome);

    // strcmp: Compares two strings
    // Returns 0 if they are EXACTLY the same.
    if (strcmp(name, "Abisanka") == 0) {
        printf("The strings match!\n");
    } else {
        printf("The strings do NOT match.\n");
    }

    // --- THE NULL TERMINATOR '\0' ---
    // If we manually change a character to \0, the string "ends" there.
    name[3] = '\0'; 
    printf("\nAfter manual null at index 3: %s\n", name); // Only shows "Abi"

    // --- EXERCISE ---
    // Try to find the length of your own name using strlen().
    
    return 0;
}
