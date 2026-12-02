// CW34 - WAP to compare two strings

#include <stdio.h>

int mystrlen(char *str) {
    int len;
    for (len = 0; str[len] != 0; len++);
    return len;
}

int mystrcmp(char *str1, char *str2) {
    if (mystrlen(str1) != mystrlen(str2))
        return 1;

    for (int i = 0; str1[i] != 0 && str2[i] != 0; i++) {
        if (str1[i] != str2[i])
            return 1;
    }
    return 0;
}

int main() {
    char str1[100], str2[100];
    printf("Enter the string1 : ");
    scanf("%[^\n]", str1);
    getchar();
    printf("Enter the string2 : ");
    scanf("%[^\n]", str2);

    printf("Entered strings are%sequal", mystrcmp(str1, str2) ? " not " : " ");
}