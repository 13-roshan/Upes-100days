//Q75: Add two matrices.
#include <stdio.h>
int main() {
    int rows1, cols1;
    int rows2, cols2;

    int matrixA[100][100];
    int matrixB[100][100];
    int sum[100][100];
    scanf("%d %d", &rows1, &cols1);
    for (int r = 0; r < rows1; r++) {
        for (int c = 0; c < cols1; c++) {
            scanf("%d", &matrixA[r][c]);
        }
    }

    scanf("%d %d", &rows2, &cols2);
    for (int r = 0; r < rows2; r++) {
        for (int c = 0; c < cols2; c++) {
            scanf("%d", &matrixB[r][c]);
        }
    }

    for (int r = 0; r < rows1; r++) {
        for (int c = 0; c < cols1; c++) {
            sum[r][c] = matrixA[r][c] + matrixB[r][c];
        }
    }

    for (int r = 0; r < rows1; r++) {
        for (int c = 0; c < cols1; c++) {
            printf("%d ", sum[r][c]);
        }
        printf("\n");
    }

    return 0;
}