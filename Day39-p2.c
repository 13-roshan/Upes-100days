//Q78: Find the sum of main diagonal elements for a square matrix.
#include <stdio.h>
int main() {
    int rows, cols;
    int sum = 0;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int matrix[100][100];
    printf("Enter the matrix elements:\n");
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
        }
    }

    for (int i = 0; i < rows; i++) {
        sum += matrix[i][i];
    }

    printf("%d\n", sum);

    return 0;
}