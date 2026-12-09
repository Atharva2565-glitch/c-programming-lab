/*
 * Matrix Addition — add two matrices of the same size, element by element.
 *
 * Input: rows & columns, first matrix, second matrix.
 * Sample: [1 2; 3 4] + [5 6; 7 8] = [6 8; 10 12]
 */

#include <stdio.h>

#define MAX 32

int main(void) {
    int a[MAX][MAX], b[MAX][MAX], sum[MAX][MAX];
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows <= 0 || rows > MAX || cols <= 0 || cols > MAX) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter first matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &a[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

    printf("Enter second matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &b[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            sum[i][j] = a[i][j] + b[i][j];

    printf("Sum matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) printf("%d%s", sum[i][j], j + 1 < cols ? " " : "\n");
    }
    return 0;
}
