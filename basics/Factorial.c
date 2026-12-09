/*
 * Factorial Table — print factorials from 1! up to n!.
 * (n is capped at 20 because 21! overflows a 64-bit integer.)
 *
 * Input: n.  Sample: 5 -> 1! = 1 ... 5! = 120
 */

#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Invalid input (0 to 20 allowed).\n");
        return 1;
    }

    long long fact = 1;
    for (i = 1; i <= n; i++) {
        fact *= i;
        printf("%d! = %lld\n", i, fact);
    }
    if (n == 0) printf("0! = 1\n");
    return 0;
}
