/*
 * Count Vowels & Consonants — in a single word.
 *
 * Input: a word.  Sample: hello -> Vowels: 2, Consonants: 3
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[256];
    int vowels = 0, consonants = 0, i;

    printf("Enter a word: ");
    if (scanf("%255s", s) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 0; s[i] != '\0'; i++) {
        if (!isalpha((unsigned char)s[i])) continue;
        char c = (char)tolower((unsigned char)s[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vowels++;
        } else {
            consonants++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    return 0;
}
