// CW1 - WAP to check whether character is Upper Case, Lower Case or Digit

#include <stdio.h>

int main() {

    char ch;
    printf("Enter the character: ");
    scanf("%c", &ch);

    if (ch < '9' && ch >= '0')
        printf("The character is Digit.\n");
    else if (ch >= 'a' && ch <= 'z')
        printf("The character is Lower Case.\n");
    else if (ch >= 'A' && ch <= 'Z')
        printf("The character is Upper Case.\n");
    else
        printf("The character not an alphabet or digit.\n");

    return 0;
}