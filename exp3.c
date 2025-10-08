#include <stdio.h>

int main() {
    int i, j, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    // -------------------------------
    // 1. Right-Angled Triangle
    // -------------------------------
    printf("\nRight-Angled Triangle:\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // -------------------------------
    // 2. Equilateral Triangle (Filled)
    // -------------------------------
    printf("\nEquilateral Triangle (Filled):\n");
    for(i = 1; i <= n; i++) {
        // Print spaces
        for(j = i; j < n; j++) {
            printf(" ");
        }
        // Print stars
        for(j = 1; j <= (2*i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }

    // -------------------------------
    // 3. Equilateral Triangle (Edges only)
    // -------------------------------
    printf("\nEquilateral Triangle (Edges Only):\n");
    for(i = 1; i <= n; i++) {
        // Print spaces
        for(j = i; j < n; j++) {
            printf(" ");
        }
        // Print edges and bottom
        for(j = 1; j <= (2*i - 1); j++) {
            if (j == 1 || j == (2*i - 1) || i == n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}