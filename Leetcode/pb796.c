// 796. Rotate String

#include <stdio.h>
#include <string.h>

bool rotateString(char *s, char *goal) {
    if (strlen(s) != strlen(goal))
        return false;

    char doubled[2 * strlen(s) + 1];

    strcpy(doubled, s);
    strcat(doubled, s);

    return strstr(doubled, goal) != NULL;
}

bool rotateStringA(char *s, char *goal) {

    if (strlen(s) != strlen(goal))
        return false;

    int i, j, size = strlen(s);

    char concats[size * 2 + 1];
    for (i = 0, j = 0; i < size * 2; i++, j++) {

        concats[i] = s[j];

        if (i == size - 1)
            j = -1;
    }
    concats[i] = '\0';

    for (i = 0; i < size * 2 - 1; i++) {
        for (j = 0; j < size; j++) {
            if (goal[j] != concats[i + j])
                break;
        }

        if (j == size)
            return true;
    }

    return false;
}

bool rotateStringB(char *s, char *goal) {

    if (strlen(s) != strlen(goal))
        return false;

    int i, j, size = strlen(s);
    char temp;
    for (i = 1; i < size; i++) {

        if (strcmp(s, goal) == 0)
            return true;

        temp = s[0];
        for (j = 0; j < size - 1; j++)
            s[j] = s[j + 1];

        s[j] = temp;
    }
    return false;
}

int main() {
    char s[] = "abcde", goal[] = "cdeab";

    printf("%s", rotateString(s, goal) ? "True" : "False");

    return 0;
}