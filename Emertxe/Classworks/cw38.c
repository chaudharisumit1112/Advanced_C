// CW38 - WAP to concatenate two strings

#include <stdio.h>
#include <string.h>

char *my_strcat(char *dest, char *src) {
    int i, j;
    for (i = strlen(dest), j = 0; src[j] != 0; i++, j++) {
        dest[i] = src[j];
    }
    dest[i] = '\0';
    return dest;
}

int main() {
    char dest[100], src[50];
    printf("Enter the string1 : ");
    scanf("%s", dest);
    printf("Enter the string2 : ");
    scanf("%s", src);
    printf("concatenate string is %s", my_strcat(dest, src));
}