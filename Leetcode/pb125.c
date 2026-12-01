// 125. Valid Palindrome

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool isPalindrome(char *s) {
    int j = 0, size;

    for (int i = 0; s[i] != '\0'; i++) {

        if (isalnum((unsigned char)s[i])) {
            s[j++] = tolower((unsigned char)s[i]);
        }
    }

    s[j] = '\0';

    size = strlen(s);
    char temp[size + 1];

    for (j = 0; j < size; j++) {
        temp[j] = s[size - 1 - j];
    }
    temp[j] = '\0';

    if (strcmp(s, temp) == 0)
        return true;

    return false;
}

bool isPalindromeOpt(char *s) {
    int j = 0;

    for (int i = 0; s[i] != '\0'; i++) {

        if (isalnum((unsigned char)s[i])) {
            s[j++] = tolower((unsigned char)s[i]);
        }
    }

    s[j] = '\0';

    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {

        if (s[left] != s[right])
            return false;

        left++;
        right--;
    }

    return true;
}

int main() {

    char str[] = "A man, a plan, a canal: Panama";

    isPalindrome(str) ? printf("true") : printf("false");

    return 0;
}