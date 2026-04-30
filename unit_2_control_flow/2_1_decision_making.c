#include <stdio.h>

/*
 * UNIT 2.1: DECISION MAKING (ADVANCED)
 * Extreme Detail
 */

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    // 1. SIMPLE IF-ELSE
    // Checks a SINGLE condition.
    if (age >= 18) {
        printf("You are eligible to vote!\n");
    } else {
        printf("You are NOT eligible to vote.\n");
    }

    // 2. ELSE-IF LADDER
    // Checks multiple, separate conditions in a row.
    if (age <= 12) {
        printf("You are a child.\n");
    } else if (age <= 19) {
        printf("You are a teenager.\n");
    } else {
        printf("You are an adult.\n");
    }

    // 3. NESTED IF-ELSE
    // Checks a condition INSIDE another condition.
    if (age >= 18) {
        int hasVoterID;
        printf("Do you have a Voter ID? (1 for Yes, 0 for No): ");
        scanf("%d", &hasVoterID);
        
        if (hasVoterID == 1) {
            printf("Access granted!\n");
        } else {
            printf("Please apply for a Voter ID first.\n");
        }
    }

    // 4. SWITCH STATEMENT
    // Cleaner way to check multiple choices of ONE integer/char.
    int day;
    printf("\nEnter a day number (1-3): ");
    scanf("%d", &day);

    switch(day) {
        case 1:
            printf("Monday - Let's work!\n");
            break; // BREAK stops the code from "falling through" to the next case!
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        default: // DEFAULT runs if NO cases match.
            printf("Invalid Day!\n");
    }

    // --- EXERCISE ---
    // Create a simple calculator (1-Add, 2-Sub) using a switch statement.

    return 0;
}
