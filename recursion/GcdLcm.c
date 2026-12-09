/*
 * GCD & LCM — greatest common divisor by Euclid's recursive algorithm,
 * and LCM = (a x b) / GCD. Signs are ignored (uses absolute values).
 *
 * Input: two numbers.  Sample: 12 18 -> GCD = 6, LCM = 36
 */

#include <stdio.h>
#include <stdlib.h>

static long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main(void) {
    long long a, b;

    printf("Enter two numbers: ");
    if (scanf("%lld %lld", &a, &b) != 2 || (a == 0 && b == 0)) {
        printf("Invalid input.\n");
        return 1;
    }

    a = llabs(a);
    b = llabs(b);
    long long g = gcd(a, b);
    long long l = (a == 0 || b == 0) ? 0 : (a / g) * b; /* divide first: less overflow */

    printf("GCD = %lld\n", g);
    printf("LCM = %lld\n", l);
    return 0;
}
