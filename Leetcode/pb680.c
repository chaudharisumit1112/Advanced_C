// 680. Valid Palindrome II

#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool check(char *s, int left, int right) {
    while (left < right) {
        if (s[left] != s[right])
            return false;

        left++, right--;
    }

    return true;
}

bool validPalindrome(char *s) {
    int left = 0, right = strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right])
            return check(s, left + 1, right) || check(s, left, right - 1);

        left++, right--;
    }
    return true;
}

int main() {
    char s[] = "aabcc";
    printf("%s", validPalindrome(s) ? "true" : "false");
    return 0;
}