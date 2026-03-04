#include <stdio.h>

void selectionSort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        int minIndex = i;

        // Find smallest element in unsorted region
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap if needed
        if(minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

void printArray(int arr[], int n) {
    printf("[");
    for(int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if(i != n - 1)
            printf(", ");
    }
    printf("]\n");
}

int main() {

    // Test Case 1: Random Array
    int arr1[] = {5, 2, 9, 1, 5, 6};
    int n1 = 6;
    selectionSort(arr1, n1);
    printf("Sorted Random Array: ");
    printArray(arr1, n1);

    // Test Case 2: Reverse Sorted
    int arr2[] = {10, 8, 6, 4, 2};
    int n2 = 5;
    selectionSort(arr2, n2);
    printf("Sorted Reverse Array: ");
    printArray(arr2, n2);

    // Test Case 3: Already Sorted
    int arr3[] = {1, 2, 3, 4, 5};
    int n3 = 5;
    selectionSort(arr3, n3);
    printf("Sorted Already Sorted Array: ");
    printArray(arr3, n3);

    return 0;
}
