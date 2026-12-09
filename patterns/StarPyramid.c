/*
 * Star Pyramid Pattern — centered pyramid of stars.
 *
 * Input: number of rows.  Sample (3 rows):
 *     *
 *    ***
 *   *****
 */

#include <stdio.h>

int main(void) {
    int rows, i, j;

    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0 || rows > 60) {
        printf("Invalid rows.\n");
        return 1;
    }

    for (i = 1; i <= rows; i++) {
        for (j = 0; j < rows - i; j++) printf(" ");
        for (j = 0; j < 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}
