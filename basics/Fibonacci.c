/*
 * Fibonacci Series — print the first n terms (0, 1, 1, 2, 3, 5, ...).
 *
 * Input: number of terms.  Sample: 8 -> 0 1 1 2 3 5 8 13
 */

#include <stdio.h>

int main(void) {
    int n, i;
    long long a = 0, b = 1;

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of terms.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (i = 0; i < n; i++) {
        printf("%lld%s", a, i + 1 < n ? " " : "\n");
        long long next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
