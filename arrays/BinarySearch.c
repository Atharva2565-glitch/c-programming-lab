/*
 * Binary Search — repeatedly halve the range on a SORTED array. O(log n).
 * The array must be in ascending order for this to work.
 *
 * Input: number of elements, the sorted elements, then the target value.
 * Sample: 10 20 30 40 50, target 40 -> found at position 4
 */

#include <stdio.h>

#define MAX 256

int main(void) {
    int a[MAX], n, target, i;
    int low, high, mid, foundAt = -1;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) {
        printf("Invalid size.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Element %d (ascending): ", i + 1);
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        if (i > 0 && a[i] < a[i - 1]) {
            printf("Array must be in ascending order.\n");
            return 1;
        }
    }

    printf("Enter element to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == target) {
            foundAt = mid;
            break;
        } else if (a[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (foundAt >= 0) {
        printf("%d found at position %d\n", target, foundAt + 1);
    } else {
        printf("%d not found in the array.\n", target);
    }
    return 0;
}
