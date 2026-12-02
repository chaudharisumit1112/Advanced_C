// CW39 - WAP to reverse each word in a string

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *revWord(char *str) {
    int i = strlen(str), j, index = 0;
    char *rev = malloc((i + 1) * sizeof(char));
    for (i -= 1; i >= 0; i--) {
        if (str[i] == ' ' || i == 0) {
            if (i == 0 && str[i] != ' ')
                j = i;
            else
                j = i + 1;
            while (str[j] != ' ' && str[j] != 0)
                rev[index++] = str[j++];

            rev[index++] = ' ';
        }
    }
    rev[index] = '\0';

    return rev;
}

int main() {
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    char *rev = revWord(str);

    printf("Reversed string: %s", rev);
    free(rev);
}