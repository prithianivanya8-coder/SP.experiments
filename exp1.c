#include <stdio.h>

int main() {
    float num1, num2, addition, subtraction, multiplication, division;

    // Taking input from user
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    // Performing operations
    addition = num1 + num2;
    subtraction = num1 - num2;
    multiplication = num1 * num2;

    // Checking division by zero
    if (num2 != 0)
        division = num1 / num2;
    else
        division = 0;  // or you can display a message separately

    // Displaying results
    printf("\nResults:\n");
    printf("Addition = %.2f\n", addition);
    printf("Subtraction = %.2f\n", subtraction);
    printf("Multiplication = %.2f\n", multiplication);

    if (num2 != 0)
        printf("Division = %.2f\n", division);
    else
        printf("Division = Undefined (cannot divide by zero)\n");

    return 0;
}