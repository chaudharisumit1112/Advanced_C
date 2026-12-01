// 1903. Largest Odd Number in String

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *largestOddNumber(char *num) {
    int i, len = strlen(num);

    for (i = len - 1; i >= 0; i--) {
        if (num[i] % 2 == 1) {
            num[i + 1] = '\0';
            return num;
        }
    }

    num[0] = '\0';
    return num;
}

char *largestOddNumberB(char *num) {
    int i, j, len = strlen(num) + 1;
    char *odd = malloc(len * sizeof(char));

    for (i = len - 2; i >= 0; i--) {
        if (num[i] % 2 == 1)
            break;
    }

    for (j = 0; j <= i; j++) {
        odd[j] = num[j];
    }

    odd[j] = '\0';

    return odd;
}

int main() {

    char num[] = "4567";

    printf("%s", largestOddNumber(num));

    return 0;
}