/*
 * Palindrome Number — check whether a number reads the same reversed.
 *
 * Input: a number.  Sample: 121 -> palindrome, 123 -> not a palindrome
 */

#include <stdio.h>

int main(void) {
    long long n, original, reversed = 0;

    printf("Enter a number: ");
    if (scanf("%lld", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    original = n;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }

    if (original == reversed) {
        printf("%lld is a palindrome number.\n", original);
    } else {
        printf("%lld is not a palindrome number.\n", original);
    }
    return 0;
}
