// 409. Longest Palindrome

#include <stdio.h>

int longestPalindrome(char *s) {
    int freq[128] = {0}, i, long_palin = 0, flag = 1;
    for (i = 0; s[i] != 0; i++)
        freq[s[i]]++;

    for (i = 0; s[i] != 0; i++) {
        if (freq[s[i]] % 2 == 1 && flag) {
            long_palin += 1;
            flag = 0;
        }
        if (freq[s[i]] > 0) {
            if (freq[s[i]] % 2 == 0) {
                long_palin += freq[s[i]];
                freq[s[i]] = 0;
            } else {
                long_palin += freq[s[i]] - 1;
                freq[s[i]] = 0;
            }
        }
    }
    return long_palin;
}

int main() {
    char s[] = "aababaa";
    printf("%d", longestPalindrome(s));
}