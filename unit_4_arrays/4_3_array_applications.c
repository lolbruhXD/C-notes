#include <stdio.h>

/*
 * UNIT 4.3: ARRAY APPLICATIONS
 * Common real-world tasks using arrays.
 */

int main() {
    int marks[] = {82, 95, 67, 88, 74, 91};
    int n = sizeof(marks) / sizeof(marks[0]);

    // 1. FINDING THE SUM AND AVERAGE
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    float average = (float)sum / n;

    printf("Total Sum: %d\n", sum);
    printf("Average Marks: %.2f\n", average);

    // 2. FINDING THE MAX AND MIN
    int max = marks[0]; // Assume first is largest
    int min = marks[0]; // Assume first is smallest

    for (int i = 1; i < n; i++) {
        if (marks[i] > max) max = marks[i]; // New max found
        if (marks[i] < min) min = marks[i]; // New min found
    }

    printf("Highest Mark: %d\n", max);
    printf("Lowest Mark: %d\n", min);

    // 3. COUNTING FREQUENCY (How many students passed?)
    int passCount = 0;
    int passMark = 75;
    for (int i = 0; i < n; i++) {
        if (marks[i] >= passMark) passCount++;
    }
    printf("Number of students who passed (>=75): %d\n", passCount);

    // --- EXERCISE ---
    // Reverse the array and print the result.
    // Hint: Use a loop from n-1 down to 0.

    return 0;
}
