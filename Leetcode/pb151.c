// 151. Reverse Words in a String

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *reverseWords(char *s) {
    int i, j, k, ind = 0, len = strlen(s);
    j = len - 1;

    char *temp = malloc((len + 1) * sizeof(char));

    if (temp == NULL)
        return NULL;

    while (len > 0) {
        while (j >= 0 && s[j] == ' ') {
            j--, len--;
        }

        if (j < 0)
            break;

        i = j;

        while (i >= 0 && s[i] != ' ') {
            i--;
            len--;
        }

        len = i == 0 ? 0 : len;

        if (ind > 0)
            temp[ind++] = ' ';

        int start = (i == 0 && s[i] != ' ') ? i : i + 1;

        for (k = start; k <= j; k++)
            temp[ind++] = s[k];

        j = i;
    }

    temp[ind] = '\0';
    return temp;
}

int main() {
    char str[] = " asdasd df f";
    char *res = reverseWords(str);
    printf("%s", res);
    free(res);
}