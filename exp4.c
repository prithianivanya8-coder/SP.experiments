#include <stdio.h>

// Recursive function to calculate factorial
long long factorial_recursive(int n) {
    if (n == 0 || n == 1)
        return 1;  // Base case
    else
        return n * factorial_recursive(n - 1);  // Recursive call
}

int main() {
    int num, i;
    long long fact = 1;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Calculate factorial using for loop
    for (i = 1; i <= num; i++) {
        fact *= i;
    }

    // Display results
    printf("\nFactorial of %d using for loop = %lld", num, fact);
    printf("\nFactorial of %d using recursion = %lld\n", num, factorial_recursive(num));

    return 0;
}