// A12 - WAP to implement your own isxdigit() function

#include <stdio.h>

int is_xdigit(int ch) {
    if (ch >= '0' && ch <= '9' || ch >= 'a' && ch <= 'f' ||
        ch >= 'A' && ch <= 'F')
        return 1;

    return 0;
}

int main() {
    char ch;
    short ret;

    printf("Enter a character: ");
    scanf("%c", &ch);

    ret = is_xdigit(ch);

    printf("Entered character is%san hexadecimal digit",
           is_xdigit(ch) ? " " : " not ");

    return 0;
}
