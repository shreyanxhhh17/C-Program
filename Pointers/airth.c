#include <stdio.h>

void printArray(int *arr, int size) { // Receiving an array as a pointer
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
        // printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int numbers[] = {5, 15, 25, 35, 45};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printArray(numbers, size); // Passing the array to a function
    return 0;
}
