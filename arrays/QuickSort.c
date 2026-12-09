/*
 * Quick Sort — divide and conquer around a pivot (last element):
 * smaller elements go left of the pivot, larger ones right, then
 * recurse on both parts. Average O(n log n), worst O(n^2).
 *
 * Input: number of elements, then the elements.
 * Sample: 38 27 43 3 9 82 10 -> 3 9 10 27 38 43 82
 */

#include <stdio.h>

#define MAX 256

static void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

static int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1, j;
    for (j = low; j < high; j++) {
        if (a[j] < pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }
    swap(&a[i + 1], &a[high]);
    return i + 1;
}

static void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main(void) {
    int a[MAX], n, i;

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

    quickSort(a, 0, n - 1);

    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d%s", a[i], i + 1 < n ? " " : "\n");
    return 0;
}
