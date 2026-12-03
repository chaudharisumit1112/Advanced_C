// A26 - WAP to reverse the given string using recursive method

#include <stdio.h>

void reverse_recursive(char str[], int ind, int len) {
    if (ind > len)
        return;

    char temp = str[ind];
    str[ind++] = str[len];
    str[len--] = temp;

    reverse_recursive(str, ind, len);
}

int main() {
    char str[30];
    int len;

    printf("Enter any string : ");
    scanf("%[^\n]", str);

    for (len = 0; str[len] != 0; len++)
        ;

    reverse_recursive(str, 0, len - 1);

    printf("Reversed string is %s\n", str);
}