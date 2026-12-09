/*
 * Pascal's Triangle — each row is the binomial coefficients
 * C(n,0..n), built with the rule C(n,k) = C(n-1,k-1) + C(n-1,k).
 *
 * Input: number of rows.  Sample (5 rows) ends with: 1 4 6 4 1
 */

#include <stdio.h>

int main(void) {
    int rows, i, j;

    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0 || rows > 30) {
        printf("Invalid rows (1 to 30 allowed).\n");
        return 1;
    }

    for (i = 0; i < rows; i++) {
        long long coeff = 1; /* C(i,0) — reset every row */
        for (j = 0; j <= i; j++) {
            printf("%lld%s", coeff, j < i ? " " : "\n");
            coeff = coeff * (i - j) / (j + 1); /* C(i,j) -> C(i,j+1) */
        }
    }
    return 0;
}
