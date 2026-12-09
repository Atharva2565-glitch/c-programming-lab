/*
 * Reverse Array — print the elements in reverse order (in place,
 * swapping from both ends toward the middle).
 *
 * Input: number of elements, then the elements.
 * Sample: 1 2 3 4 5 -> 5 4 3 2 1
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

    for (i = 0, j = n - 1; i < j; i++, j--) {
        int tmp = a[i];
        a[i] = a[j];
        a[j] = tmp;
    }

    printf("Reversed array: ");
    for (i = 0; i < n; i++) printf("%d%s", a[i], i + 1 < n ? " " : "\n");
    return 0;
}
