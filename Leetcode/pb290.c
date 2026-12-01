// 290.word pattern

#include <stdio.h>
#include <string.h>

bool wordPattern(char *pattern, char *s) {
    char *words[300];
    int k = 0, j = 0;

    char *token = strtok(s, " ");

    while (token != NULL) {
        words[k++] = token;
        token = strtok(NULL, " ");
    }

    if (strlen(pattern) != k)
        return false;

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < i; j++) {

            if ((pattern[i] == pattern[j]) != (strcmp(words[i], words[j]) == 0))
                return false;
        }
    }

    return true;
}

int main() {
    char pattern[] = "abba", s[] = "dog cat cat dog";
    printf("%s", wordPattern(pattern, s) ? "True" : "false");
}