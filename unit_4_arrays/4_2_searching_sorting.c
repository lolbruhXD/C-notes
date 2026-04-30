#include <stdio.h>

/*
 * UNIT 4.2: SEARCHING AND SORTING
 * Extreme Detail
 */

// 1. LINEAR SEARCH
// Checks every elements one by one.
int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i; // Found at index i
    }
    return -1; // Not found
}

// 2. BINARY SEARCH (Fast search for SORTED arrays)
// Splits search area in HALF each time.
int binarySearch(int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2; // Middle index
        if (arr[mid] == target) return mid; // Found!
        if (arr[mid] < target) low = mid + 1; // Look in RIGHT HALF
        else high = mid - 1; // Look in LEFT HALF
    }
    return -1; // Not found
}

// 3. BUBBLE SORT
// Repeatedly swaps adjacent elements to move the largest to the end.
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // SWAP
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int data[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(data) / sizeof(data[0]);
    int target = 22;

    printf("--- Original Data ---\n");
    for (int i = 0; i < n; i++) printf("%d ", data[i]);
    printf("\n");

    // 1. LINEAR SEARCH (Works on unsorted data)
    int result = linearSearch(data, n, target);
    printf("Linear Search for %d: Index %d\n", target, result);

    // 2. SORTING (Required for Binary Search)
    printf("\nSorting Data using Bubble Sort...\n");
    bubbleSort(data, n);
    
    printf("Sorted Data: ");
    for (int i = 0; i < n; i++) printf("%d ", data[i]);
    printf("\n");

    // 3. BINARY SEARCH (Fast, now that it's sorted)
    result = binarySearch(data, n, target);
    printf("Binary Search for %d: Index %d\n", target, result);

    // --- EXERCISE ---
    // Modify the Bubble Sort to sort in DESCENDING order (Largest to Smallest).

    return 0;
}
