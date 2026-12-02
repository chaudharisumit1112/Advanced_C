// 168. Excel Sheet Column Title

#include <stdio.h>
#include <stdlib.h>

void rev(char *s, int right) {
    int temp, left = 0;
    while (left < right) {
        temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
    }
}

char *convertToTitle(int columnNumber) {
    int i = 0, len = 0, temp = columnNumber, rem;

    while (temp > 0) {
        len++;
        temp = (temp - 1) / 26;
    }

    char *result = malloc(len + 1);

    while (columnNumber) {
        rem = (columnNumber - 1) % 26;
        columnNumber = (columnNumber - 1) / 26;
        result[i++] = rem + 65;
    }
    rev(result, i - 1);

    result[i] = '\0';

    return result;
}

int main() {
    char *result = convertToTitle(28);
    printf("%s", result);
    free(result);
}