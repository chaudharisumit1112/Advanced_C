// CW41 - WAP to reverse each character of the word in a given string

#include <stdio.h>

void rev(char *str, int left, int right) {
    while (left < right) {
        char temp = str[left];
        str[left++] = str[right];
        str[right--] = temp;
    }
}

void revWord(char *str) {
    int i, prev = 0;
    for (i = 0; str[i] != 0; i++) {
        if (str[i] == ' ') {
            rev(str, prev, i - 1);
            prev = i + 1;
        }
    }
    rev(str, prev, i - 1);
}

int main() {
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    revWord(str);
    printf("Reversed string: %s", str);
}