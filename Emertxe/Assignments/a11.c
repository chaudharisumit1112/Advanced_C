// A11 - WAP to implement your own ispunct() function

#include <stdio.h>

int my_ispunct(int ch) {
    if (ch >= 48 && ch <= 57 || ch >= 'A' && ch <= 'Z' ||
        ch >= 'a' && ch <= 'z' || ch < 0)
        return 0;

    return 1;
}

int main() {
    char ch;
    int ret;

    printf("Enter the character:");
    scanf("%c", &ch);

    ret = my_ispunct(ch);

    printf("Entered character is%spunctuation character",
           my_ispunct(ch) ? " " : " not ");
}