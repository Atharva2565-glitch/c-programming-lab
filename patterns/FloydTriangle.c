/*
 * Floyd's Triangle — counter numbers filling a triangle row by row.
 *
 * Input: number of rows.  Sample (4 rows):
 *   1
 *   2 3
 *   4 5 6
 *   7 8 9 10
 */

#include <stdio.h>

int main(void) {
    int rows, i, j, num = 1;

    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0 || rows > 60) {
        printf("Invalid rows.\n");
        return 1;
    }

    for (i = 1; i <= rows; i++) {
        for (j = 0; j < i; j++) {
            printf("%d%s", num++, j + 1 < i ? " " : "\n");
        }
    }
    return 0;
}
