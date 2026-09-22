//Q72: Find the sum of all elements in a matrix.
#include <stdio.h>

int main() {
    int rows, cols;
    int sum = 0;

    scanf("%d %d", &rows, &cols);

    int matrix[100][100];
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
            sum += matrix[r][c]; 
        }
    }
    printf("%d\n", sum);

    return 0;
}