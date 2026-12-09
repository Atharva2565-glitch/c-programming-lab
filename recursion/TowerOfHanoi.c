/*
 * Tower of Hanoi (recursive) — move n disks from the source peg to the
 * target peg using the auxiliary peg. Minimum moves = 2^n - 1.
 *
 * Input: number of disks.  Sample: 3 -> 7 moves, first is disk 1: A -> C
 */

#include <stdio.h>

static long long moves = 0;

static void hanoi(int n, char from, char to, char aux) {
    if (n == 0) return;
    hanoi(n - 1, from, aux, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    moves++;
    hanoi(n - 1, aux, to, from);
}

int main(void) {
    int n;

    printf("Enter number of disks: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 20) {
        printf("Invalid disks (1 to 20 allowed).\n");
        return 1;
    }

    hanoi(n, 'A', 'C', 'B');
    printf("Total moves: %lld\n", moves);
    return 0;
}
