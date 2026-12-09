/*
 * Palindrome String — check whether a word reads the same backwards.
 * Comparison is case-insensitive.
 *
 * Input: a word.  Sample: madam -> palindrome, hello -> not a palindrome
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[256];
    int len, i, ok = 1;

    printf("Enter a word: ");
    if (scanf("%255s", s) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    len = (int)strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[len - 1 - i])) {
            ok = 0;
            break;
        }
    }

    if (ok) printf("%s is a palindrome.\n", s);
    else printf("%s is not a palindrome.\n", s);
    return 0;
}
