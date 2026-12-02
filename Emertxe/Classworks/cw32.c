// CW32 - WAP to calculate length of the string

#include <stdio.h>

int strlength(char *str) {
    int i;
    for (i = 0; str[i] != 0; i++);
    return i;
}

int main() {
    char str[20];

    printf("Enter the string : ");
    scanf("%[^\n]", str);

    printf("String length is %d", strlength(str));
}