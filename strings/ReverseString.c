/*
 * Reverse String — read a word and print it reversed.
 * (Single word only; spaces are not part of the input.)
 *
 * Input: a word.  Sample: hello -> olleh
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[256];
    int len, i;

    printf("Enter a word: ");
    if (scanf("%255s", s) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    len = (int)strlen(s);
    printf("Reversed: ");
    for (i = len - 1; i >= 0; i--) putchar(s[i]);
    printf("\n");
    return 0;
}
