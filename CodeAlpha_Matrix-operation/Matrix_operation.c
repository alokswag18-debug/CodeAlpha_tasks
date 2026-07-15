#include <stdio.h>

void matrixAddition(int a[][10], int b[][10], int r, int c);
void matrixMultiplication(int a[][10], int b[][10], int r1, int c1, int c2);
void matrixTranspose(int a[][10], int r, int c);

int main() {
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int i, j, choice;

    printf("=====================================\n");
    printf("      MATRIX OPERATIONS PROGRAM\n");
    printf("=====================================\n");

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of Matrix A:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of Matrix B:\n");
    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    printf("\n========== MENU ==========\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose (Matrix A)\n");
    printf("==========================\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            if(r1 == r2 && c1 == c2)
                matrixAddition(a, b, r1, c1);
            else
                printf("Addition not possible! Matrix dimensions must be same.\n");
            break;

        case 2:
            if(c1 == r2)
                matrixMultiplication(a, b, r1, c1, c2);
            else
                printf("Multiplication not possible! Columns of A must equal rows of B.\n");
            break;

        case 3:
            matrixTranspose(a, r1, c1);
            break;

        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}

void matrixAddition(int a[][10], int b[][10], int r, int c) {
    int i, j;

    printf("\nMatrix Addition Result:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

void matrixMultiplication(int a[][10], int b[][10], int r1, int c1, int c2) {
    int i, j, k;
    int result[10][10];

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            result[i][j] = 0;
            for(k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMatrix Multiplication Result:\n");
    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

void matrixTranspose(int a[][10], int r, int c) {
    int i, j;

    printf("\nTranspose of Matrix A:\n");
    for(i = 0; i < c; i++) {
        for(j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}