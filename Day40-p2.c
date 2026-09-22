//Q80: Multiply two matrices.
#include <stdio.h>
int main() {
    int rows1, cols1;
    int rows2, cols2;
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &rows1, &cols1);

    int matrixA[100][100];
    printf("Enter elements of Matrix A:\n");
    for (int r = 0; r < rows1; r++) {
        for (int c = 0; c < cols1; c++) {
            scanf("%d", &matrixA[r][c]);
        }
    }
    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &rows2, &cols2);
    int matrixB[100][100];
    printf("Enter elements of Matrix B:\n");
    for (int r = 0; r < rows2; r++) {
        for (int c = 0; c < cols2; c++) {
            scanf("%d", &matrixB[r][c]);
        }
    }

    if (cols1 != rows2) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    int result[100][100];
    for (int r = 0; r < rows1; r++) {
        for (int c = 0; c < cols2; c++) {
            result[r][c] = 0; 
            for (int k = 0; k < cols1; k++) {
                result[r][c] += matrixA[r][k] * matrixB[k][c];
            }
        }
    }
    for (int r = 0; r < rows1; r++) {
        for (int c = 0; c < cols2; c++) {
            printf("%d ", result[r][c]);
        }
        printf("\n");
    }

    return 0;
}