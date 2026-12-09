/*
 * Insertion Sort — build the sorted part one element at a time,
 * shifting larger elements right to insert the current one.
 * Best case O(n) on nearly-sorted data; worst O(n^2).
 *
 * Input: number of elements, then the elements.
 * Sample: 12 11 13 5 6 -> 5 6 11 12 13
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

    for (i = 1; i < n; i++) {
        int key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d%s", a[i], i + 1 < n ? " " : "\n");
    return 0;
}
