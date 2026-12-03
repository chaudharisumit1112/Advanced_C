/*A28 - Squeeze the character in s1 that matches any character in the string s2
Enter s1 : Dennis Ritchie
Enter s2 : Linux
After squeeze s1 : Des Rtche
*/
#include <stdio.h>

void squeeze(char *str1, char *str2) {
    int i, j = 0;
    char freq[128] = {0};
    for (i = 0; str2[i] != 0; i++)
        freq[str2[i]] = 1;

    for (i = 0; str1[i] != 0; i++) {
        if (freq[str1[i]] != 1)
            str1[j++] = str1[i];
    }
    str1[j] = '\0';
}

int main() {
    char str1[30], str2[30];

    printf("Enter string1:");
    scanf("%[^\n]", str1);

    getchar();
    printf("Enter string2:");
    scanf("%[^\n]", str2);

    squeeze(str1, str2);

    printf("After squeeze s1 : %s\n", str1);
}