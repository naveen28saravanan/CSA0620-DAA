#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {

        int swapped = 0;  // Flag to check if swap happened

        for(int j = 0; j < n - i - 1; j++) {

            if(arr[j] > arr[j + 1]) {
                // Swap
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = 1;  // Swap occurred
            }
        }

        // If no swaps happened, array is sorted
        if(swapped == 0) {
            break;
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

    // Test Case 1: Already Sorted
    int arr1[] = {1, 2, 3, 4, 5};
    int n1 = 5;
    bubbleSort(arr1, n1);
    printf("Sorted Array 1: ");
    printArray(arr1, n1);

    // Test Case 2: Random Array
    int arr2[] = {5, 2, 9, 1, 5, 6};
    int n2 = 6;
    bubbleSort(arr2, n2);
    printf("Sorted Array 2: ");
    printArray(arr2, n2);

    return 0;
}
