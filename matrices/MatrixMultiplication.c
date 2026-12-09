/*
 * Matrix Multiplication — C = A x B, where A's columns must equal B's rows.
 * C[i][j] = sum over k of A[i][k] * B[k][j].
 *
 * Input: sizes of A (r1 x c1) and B (c1 x c2), then both matrices.
 * Sample: [1 2; 3 4] x [5 6; 7 8] = [19 22; 43 50]
 */

#include <stdio.h>

#define MAX 32

int main(void) {
    static int a[MAX][MAX], b[MAX][MAX], c[MAX][MAX];
    int r1, c1, c2, i, j, k;

    printf("Enter rows and columns of first matrix: ");
    if (scanf("%d %d", &r1, &c1) != 2 || r1 <= 0 || r1 > MAX || c1 <= 0 || c1 > MAX) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter number of columns of second matrix: ");
    if (scanf("%d", &c2) != 1 || c2 <= 0 || c2 > MAX) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter first matrix (%d x %d):\n", r1, c1);
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            if (scanf("%d", &a[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

    printf("Enter second matrix (%d x %d):\n", c1, c2);
    for (i = 0; i < c1; i++)
        for (j = 0; j < c2; j++)
            if (scanf("%d", &b[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            c[i][j] = 0;
            for (k = 0; k < c1; k++) c[i][j] += a[i][k] * b[k][j];
        }
    }

    printf("Product matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) printf("%d%s", c[i][j], j + 1 < c2 ? " " : "\n");
    }
    return 0;
}
