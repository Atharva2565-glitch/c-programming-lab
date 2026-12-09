/*
 * Linear Search — scan every element until the target is found.
 * Works on any (unsorted) array. O(n) worst case.
 *
 * Input: number of elements, the elements, then the target value.
 * Sample: 10 20 30 40 50, target 30 -> found at position 3
 */

#include <stdio.h>

#define MAX 256

int main(void) {
    int a[MAX], n, target, i, foundAt = -1;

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

    printf("Enter element to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (a[i] == target) {
            foundAt = i;
            break;
        }
    }

    if (foundAt >= 0) {
        printf("%d found at position %d\n", target, foundAt + 1);
    } else {
        printf("%d not found in the array.\n", target);
    }
    return 0;
}
