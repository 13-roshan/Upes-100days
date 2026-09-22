//Q77: Check if the elements on the diagonal of a matrix are distinct.
#include <stdio.h>
int main() {
    int rows, cols;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int matrix[100][100];

    printf("Enter the matrix elements (%d values):\n", rows * cols);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
        }
    }

    int minDim = (rows < cols) ? rows : cols;
    int diagonal[100];

    for (int i = 0; i < minDim; i++) {
        diagonal[i] = matrix[i][i];
    }

    int isDistinct = 1; 
    for (int i = 0; i < minDim; i++) {
        for (int j = i + 1; j < minDim; j++) {
            if (diagonal[i] == diagonal[j]) {
                isDistinct = 0;
                break;
            }
        }
        if (!isDistinct) {
            break;
        }
    }

    if (isDistinct) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}