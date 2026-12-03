// A25 - WAP to reverse the given string using iterative method

#include <stdio.h>

void reverse_iterative(char *str) {
    int i, left, right, len = 0;
    for (i = 0; str[i] != 0; i++)
        ;
    len = i;
    left = 0, right = len - 1;
    while (left < right) {
        char temp = str[left];
        str[left++] = str[right];
        str[right--] = temp;
    }
}

int main() {
    char str[30];

    printf("Enter any string : ");
    scanf("%[^\n]", str);

    reverse_iterative(str);

    printf("Reversed string is %s\n", str);
}