// CW36 - WAP to reverse a string

#include <stdio.h>
#include <string.h>

void *revstr(char *str) {
    int left = 0, right = strlen(str) - 1;
    char temp;
    while (left < right) {
        temp = str[left];
        str[left++] = str[right];
        str[right--] = temp;
    }
}

int main() {
    char str[100];
    printf("Enter the string : ");
    scanf("%s", str);

    revstr(str);

    printf("Reversed string is %s", str);
}