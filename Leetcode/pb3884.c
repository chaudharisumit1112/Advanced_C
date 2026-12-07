// 3884. First Matching Character From Both Ends

#include <stdio.h>
#include <string.h>

int firstMatchingIndex(char *s) {
    int i, n = strlen(s);

    for (i = 0; i < n; i++) {
        if (s[i] == s[n - i - 1])
            return i;
    }

    return -1;
}

int main() {
    char s[] = "abcxcda";
    printf("%d", firstMatchingIndex(s));
}