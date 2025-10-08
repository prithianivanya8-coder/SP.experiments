#include <stdio.h>

// Function to multiply elements using pointer
int multiplyNumbers(int *arr, int n) {
    int i, product = 1;
    for (i = 0; i < n; i++) {
        product *= *(arr + i); // Access array elements using pointer
    }
    return product;
}

int main() {
    int numbers[10], n, i, result;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Pass array (which is actually a pointer) to the function
    result = multiplyNumbers(numbers, n);

    printf("\nProduct of all numbers = %d\n", result);

    return 0;
}