/*
 * Largest & Smallest Element — in an array, with positions.
 *
 * Input: number of elements, then the elements.
 * Sample: 5 values 3 9 1 7 2 -> Largest 9 (position 2), Smallest 1 (position 3)
 */

#include <stdio.h>

#define MAX 256

int main(void) {
    int a[MAX], n, i, largestPos = 0, smallestPos = 0;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) {
        printf("Invalid size.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    for (i = 1; i < n; i++) {
        if (a[i] > a[largestPos]) largestPos = i;
        if (a[i] < a[smallestPos]) smallestPos = i;
    }

    printf("Largest: %d (at position %d)\n", a[largestPos], largestPos + 1);
    printf("Smallest: %d (at position %d)\n", a[smallestPos], smallestPos + 1);
    return 0;
}
