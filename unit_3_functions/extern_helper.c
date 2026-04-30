#include <stdio.h>

/*
 * UNIT 3.3 SUPPLEMENT: EXTERN HELPER
 * This file defines a variable that will be used by another file.
 */

// Define the variable here
int sharedGlobalValue = 500;

// This function can also be accessed by other files if declared correctly
void printExternMessage() {
    printf("Hello from extern_helper.c! The shared value is: %d\n", sharedGlobalValue);
}
