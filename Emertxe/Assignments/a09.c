// A9 - WAP to implement your own isalnum() function

#include <stdio.h>

int my_isalnum(int);

int main() {
    char ch;
    int ret;

    printf("Enter the character : ");
    scanf("%c", &ch);

    ret = my_isalnum(ch);

    printf("Entered character is%salphanumeric character",my_isalnum(ch) ? " " : " not ");
}

int my_isalnum(int ch) {

    if (ch >= 48 && ch <= 57 || ch >= 65 && ch <= 90 || ch >= 97 && ch <= 122)
        return 1;

    return 0;
}