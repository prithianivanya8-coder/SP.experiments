#include <stdio.h>

// Function to swap using Call by Value
void swapByValue(int x, int y) {
    int temp;
    temp = x;
    x = y;
    y = temp;
    printf("\nInside swapByValue function:");
    printf("\nAfter swapping: x = %d, y = %d", x, y);
}

// Function to swap using Call by Reference (using pointers)
void swapByReference(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore swapping: a = %d, b = %d", a, b);

    // Call by Value
    swapByValue(a, b);
    printf("\n\nAfter swapByValue call (in main): a = %d, b = %d", a, b);

    // Call by Reference
    swapByReference(&a, &b);
    printf("\n\nAfter swapByReference call (in main): a = %d, b = %d\n", a, b);

    return 0;
}