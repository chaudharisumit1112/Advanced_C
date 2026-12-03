// A22 - WAP to implement getword function

#include <stdio.h>

int getword(char *str) {
    int i;
    for (i = 0; str[i] != 0; i++) {
        if (str[i] == ' ')
            break;
    }

    str[i] = '\0';

    return i;
}

int main() {
    int len = 0;
    char str[100];

    printf("Enter the string : ");
    scanf(" %[^\n]", str);

    len = getword(str);

    printf("\nYou entered %s and the length is %d\n", str, len);
}