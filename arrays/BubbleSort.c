/*
 * Bubble Sort — repeatedly swap adjacent out-of-order elements.
 * Best case O(n) with the swapped-flag optimization; worst O(n^2).
 *
 * Input: number of elements, then the elements.
 * Sample: 5 2 8 1 9 -> 1 2 5 8 9
 */

#include <stdio.h>

#define MAX 256

int main(void) {
    int a[MAX], n, i, j;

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

    for (i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
                swapped = 1;
            }
        }
        if (!swapped) break; /* already sorted */
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d%s", a[i], i + 1 < n ? " " : "\n");
    return 0;
}
