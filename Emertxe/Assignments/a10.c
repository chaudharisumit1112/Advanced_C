// A10 - WAP to implement your own islower() function

#include <stdio.h>

int my_islower(int ch) {
    if (ch >= 97 && ch <= 122)
        return 1;
    return 0;
}

int main() {
    char ch;
    int ret;

    printf("Enter the character:");
    scanf("%c", &ch);

    ret = my_islower(ch);

    printf("Entered character is%slower case alphabet",
           my_islower(ch) ? " " : " not ");
}