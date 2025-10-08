#include <stdio.h>

int main() {
    int A[10][10], B[10][10], C[10][10], transpose[10][10];
    int i, j, k, r1, c1, r2, c2, choice;

    // Input dimensions
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    // Input elements of first matrix
    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input elements of second matrix
    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Menu for user
    printf("\nChoose operation to perform:");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Transpose (of first matrix)");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            if (r1 == r2 && c1 == c2) {
                for (i = 0; i < r1; i++) {
                    for (j = 0; j < c1; j++) {
                        C[i][j] = A[i][j] + B[i][j];
                    }
                }
                printf("\nResult of Matrix Addition:\n");
                for (i = 0; i < r1; i++) {
                    for (j = 0; j < c1; j++) {
                        printf("%d ", C[i][j]);
                    }
                    printf("\n");
                }
            } else {
                printf("\nAddition not possible. Dimensions must be same.\n");
            }
            break;

        case 2:
            if (r1 == r2 && c1 == c2) {
                for (i = 0; i < r1; i++) {
                    for (j = 0; j < c1; j++) {
                        C[i][j] = A[i][j] - B[i][j];
                    }
                }
                printf("\nResult of Matrix Subtraction:\n");
                for (i = 0; i < r1; i++) {
                    for (j = 0; j < c1; j++) {
                        printf("%d ", C[i][j]);
                    }
                    printf("\n");
                }
            } else {
                printf("\nSubtraction not possible. Dimensions must be same.\n");
            }
            break;

        case 3:
            if (c1 == r2) {
                for (i = 0; i < r1; i++) {
                    for (j = 0; j < c2; j++) {
                        C[i][j] = 0;
                        for (k = 0; k < c1; k++) {
                            C[i][j] += A[i][k] * B[k][j];
                        }
                    }
                }
                printf("\nResult of Matrix Multiplication:\n");
                for (i = 0; i < r1; i++) {
                    for (j = 0; j < c2; j++) {
                        printf("%d ", C[i][j]);
                    }
                    printf("\n");
                }
            } else {
                printf("\nMultiplication not possible. Columns of A must equal rows of B.\n");
            }
            break;

        case 4:
            for (i = 0; i < r1; i++) {
                for (j = 0; j < c1; j++) {
                    transpose[j][i] = A[i][j];
                }
            }
            printf("\nTranspose of Matrix A:\n");
            for (i = 0; i < c1; i++) {
                for (j = 0; j < r1; j++) {
                    printf("%d ", transpose[i][j]);
                }
                printf("\n");
            }
            break;

        default:
            printf("\nInvalid choice!\n");
    }

    return 0;
}