// CW35 - WAP to check a given string is palindrome or not

#include <stdio.h>

int mystrlen(char *str) {
    int len;
    for (len = 0; str[len] != 0; len++)
        ;
    return len;
}

int isPalin(char *str) {
    int left = 0, right = mystrlen(str) - 1;

    while (left < right) {
        if (str[left++] != str[right--])
            return 0;
    }

    return 1;
}

int main() {
    char str[100];

    printf("Enter the string : ");
    scanf("%s", str);

    if (isPalin(str))
        printf("Yes, Entered string is palindrome.");
    else
        printf("No, Entered string is not palindrome.");
}