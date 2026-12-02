// CW33 - WAP to copy a string

#include <stdio.h>

char *mystrcpy(char *dest, char *src) {
    int i;
    for (i = 0; src[i] != 0; i++)
        dest[i] = src[i];

    dest[i] = '\0';

    return dest;
}

int main() {
    char dest[100], src[99];

    printf("Enter the string : ");
    scanf("%[^\n]", src);

    printf("Copied string is %s", mystrcpy(dest, src));
}