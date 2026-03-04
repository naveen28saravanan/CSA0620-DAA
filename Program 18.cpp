#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                // swap
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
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
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    if(n > 0) {
        printf("Enter elements:\n");
        for(int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        bubbleSort(arr, n);
    }

    printf("Sorted Output: ");
    printArray(arr, n);

    return 0;
}
