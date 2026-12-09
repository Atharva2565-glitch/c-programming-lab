/*
 * Prime Numbers — print all prime numbers in a range.
 *
 * Input: start and end of range.  Sample: 10 30 -> 11 13 17 19 23 29
 */

#include <stdio.h>

static int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    int start, end, count = 0, i;

    printf("Enter range (start end): ");
    if (scanf("%d %d", &start, &end) != 2 || start < 0 || end < start) {
        printf("Invalid range.\n");
        return 1;
    }

    printf("Primes:");
    for (i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf(" %d", i);
            count++;
        }
    }
    printf("\nTotal primes: %d\n", count);
    return 0;
}
