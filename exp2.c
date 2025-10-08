#include <stdio.h>

int main() {
    int marks[5];       // Array to store marks of 5 subjects
    int i;
    float total = 0, average;

    // Taking marks input from user
    printf("Enter marks of 5 subjects (out of 100):\n");
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    // Calculating average
    average = total / 5;

    // Displaying total and average
    printf("\nTotal Marks = %.2f\n", total);
    printf("Average = %.2f\n", average);

    // Determining grade
    if(average >= 90)
        printf("Grade: A+\n");
    else if(average >= 80)
        printf("Grade: A\n");
    else if(average >= 70)
        printf("Grade: B\n");
    else if(average >= 60)
        printf("Grade: C\n");
    else if(average >= 50)
        printf("Grade: D\n");
    else
        printf("Grade: F (Fail)\n");

    return 0;
}