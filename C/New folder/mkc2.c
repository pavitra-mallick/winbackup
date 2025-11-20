#include <stdio.h>

void insertInSortedArray(int arr[], int size, int value) {
    int i = size - 1;

    // Shift elements greater than value to the right
    while (i >= 0 && arr[i] > value) {
        arr[i + 1] = arr[i];
        i--;
    }

    // Insert value at the correct position
    arr[i + 1] = value;
}

int main() {
    int sortedArray[10] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int size = 10;
    int newValue = 10;

    printf("Original Sorted Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", sortedArray[i]);
    }
    printf("\n");

    insertInSortedArray(sortedArray, size, newValue);
    size++; // Increase size of array after insertion

    printf("Array after inserting %d: ", newValue);
    for (int i = 0; i < size; i++) {
        printf("%d ", sortedArray[i]);
    }
    printf("\n");

    return 0;
}