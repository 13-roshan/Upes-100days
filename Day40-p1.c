//Q79: Perform diagonal traversal of a matrix.
#include <stdio.h>
int main() {
    int rows, cols;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    int matrix[100][100];
    printf("Enter the matrix elements:\n");
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &matrix[r][c]);
        }
    }

    for (int s = 0; s <= rows + cols - 2; s++) {
        if (s % 2 == 0) {
            int r = (s < rows) ? s : rows - 1;
            int c = s - r;

            while (r >= 0 && c < cols) {
                printf("%d ", matrix[r][c]);
                r--;
                c++;
            }
        } else {
            int c = (s < cols) ? s : cols - 1;
            int r = s - c;

            while (c >= 0 && r < rows) {
                printf("%d ", matrix[r][c]);
                r++;
                c--;
            }
        }
    }
    printf("\n");

    return 0;
}