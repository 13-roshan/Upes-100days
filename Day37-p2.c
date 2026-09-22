//Q74: Find the transpose of a matrix.
#include <stdio.h>
int main() {
    int rows, cols;
    scanf("%d %d", &rows, &cols);
    int matrix[100][100];
    int transpose[100][100];
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
        }
    }

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            transpose[c][r] = matrix[r][c];
        }
    }

    for (int c = 0; c < cols; c++) {
        for (int r = 0; r < rows; r++) {
            printf("%d ", transpose[c][r]);
        }
        printf("\n");
    }

    return 0;
}