//Q73: Find the sum of each row of a matrix and store it in an array.
#include <stdio.h>
int main() {
    int rows, cols;
    scanf("%d %d", &rows, &cols);

    int matrix[100][100];
    int row_sums[100]; 
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
        }
    }

    for (int r = 0; r < rows; r++) {
        int row_sum = 0; 
        
        for (int c = 0; c < cols; c++) {
            row_sum += matrix[r][c];
        }

        row_sums[r] = row_sum; 
    }

    for (int r = 0; r < rows; r++) {
        printf("%d ", row_sums[r]);
    }
    printf("\n");

    return 0;
}