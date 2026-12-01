//

#include <stdio.h>
#include <string.h>

int countSegments(char *s) {
    int len = strlen(s), i, segCount = 0;
    if (len == 0)
        return segCount;
    for (i = 0; i < len; i++) {
        if (s[i] != ' ' && segCount == 0)
            segCount++;
        else if (s[i] == ' ' && i != len - 1 && s[i + 1] != ' ')
            segCount++;
    }

    return segCount;
}

int main() {
    char s[] = "a";
    printf("%d", countSegments(s));
}