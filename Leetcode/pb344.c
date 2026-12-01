// Reverse String

#include <stdio.h>

void reverseString(char *s, int sSize) {
    int i;
    char temp;
    for (i = 0; i < sSize / 2; i++) {
        temp = s[i];
        s[i] = s[sSize - i - 1];
        s[sSize - i - 1] = temp;
    }
}

void reverseStringWhile(char *s, int sSize) {
    int left = 0, right = sSize - 1;
    char temp;

    while (left < right) {
        temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
    }
}

void reverseStringXOR(char *s, int sSize) {
    int left = 0, right = sSize - 1;
    char temp;

    while (left < right) {
        s[left] ^= s[right];     // left=h^o=7
        s[right] ^= s[left];     // right=h     o^7
        s[left++] ^= s[right--]; // left=o      7^h
    }
}

int main() {

    char str[] = "hello";

    reverseStringXOR(str, 5);

    printf("%s\n", str);

    return 0;
}