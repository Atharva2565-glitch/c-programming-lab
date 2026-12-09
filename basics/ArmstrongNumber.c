/*
 * Armstrong Number — find all Armstrong numbers in a range.
 * A number is Armstrong if the sum of its digits, each raised to the
 * power of the number of digits, equals the number itself.
 * Example: 153 = 1^3 + 5^3 + 3^3 = 1 + 125 + 27.
 *
 * Input: start and end of range.  Sample: 1 500 -> 1..9, 153, 370, 371, 407 (13 total)
 */

#include <stdio.h>

static int isArmstrong(int n) {
    int digits = 0, temp = n, sum = 0;
    if (n == 0) digits = 1;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int d = temp % 10, power = 1, k;
        for (k = 0; k < digits; k++) power *= d;
        sum += power;
        temp /= 10;
    }
    return sum == n;
}

int main(void) {
    int start, end, count = 0, i;

    printf("Enter range (start end): ");
    if (scanf("%d %d", &start, &end) != 2 || start < 0 || end < start) {
        printf("Invalid range.\n");
        return 1;
    }

    printf("Armstrong numbers from %d to %d:\n", start, end);
    for (i = start; i <= end; i++) {
        if (isArmstrong(i)) {
            printf("%d is an Armstrong number\n", i);
            count++;
        }
    }
    printf("Total: %d\n", count);
    return 0;
}
