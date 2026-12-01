//392. Is Subsequence

#include <stdio.h>
#include <string.h>

bool isSubsequence(char *s, char *t) {

    int i, j = 0;

    for (i = 0; t[i] != 0 && s[j] != 0; i++) {
        if (t[i] == s[j]) {
            j++;
        }
    }

    return s[j] == 0;
}

int main() {

    char s[] = "abc", t[] = "ajvdsgbefhc";

    printf("%s", isSubsequence(s, t) ? "True" : "False");
}