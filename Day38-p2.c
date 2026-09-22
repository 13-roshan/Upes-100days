//Q76: Check if a matrix is symmetric.
#include <stdio.h>
int main() {
    int rows, cols;
    
    scanf("%d %d", &rows, &cols);

    int matrix[100][100];

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
        }
    }

    if (rows != cols) {
        printf("False\n");
        return 0;
    }

    int isSymmetric = 1;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (matrix[r][c] != matrix[c][r]) {
                isSymmetric = 0;
                break;
            }
        }
        if (!isSymmetric) {
            break;
        }
    }

    if (isSymmetric) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}