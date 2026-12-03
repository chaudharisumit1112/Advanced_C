// A30 - WAP to check given string is Pangram or not
// A pangram is a sentence containing every letter in the English Alphabet.

#include <stdio.h>

int pangram(char *str) {
    int i, freq[128] = {0};

    for (i = 0; str[i] != 0; i++)
        freq[str[i]] = 1;

    for (i = 'a'; i <= 'z'; i++) {
        if (freq[i] != 1 && freq[i - 32] != 1)
            return 0;
    }

    return 1;
}

int main() {
    char str[200];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    printf("The Entered String is%sa Pangram String",
           pangram(str) ? " " : " not ");
}