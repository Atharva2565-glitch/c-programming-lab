/*
 * Selection Sort — repeatedly select the smallest remaining element
 * and place it at the front. O(n^2) always, but few swaps.
 *
 * Input: number of elements, then the elements.
 * Sample: 29 10 14 37 13 -> 10 13 14 29 37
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
        int smallest = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[smallest]) smallest = j;
        }
        if (smallest != i) {
            int tmp = a[i];
            a[i] = a[smallest];
            a[smallest] = tmp;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d%s", a[i], i + 1 < n ? " " : "\n");
    return 0;
}
