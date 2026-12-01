// 58. Length of Last Word

#include <stdio.h>
#include <string.h>

int lengthOfLastWord(char *s) {
    int count = 0, len = strlen(s) - 1;
    while (len >= 0) {
        if (s[len] != ' ')
            count++;

        if (count && s[len] == ' ')
            return count;

        len--;
    }
    return count;
}

int main() {
    char s[] = "   fly me   to   the moon  ";
    printf("%d", lengthOfLastWord(s));
}