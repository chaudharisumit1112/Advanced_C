// 520. Detect Capital

#include <stdio.h>

bool detectCapitalUse(char *word) {
    int i = 0, flag = 0;
    if (word[i] >= 'A' && word[i] <= 'Z') {
        int count = 0;
        for (i = 1; word[i] != 0; i++) {
            if (word[i] >= 'a' && word[i] <= 'z')
                flag = 1;
            if (word[i] >= 'A' && word[i] <= 'Z')
                count = 1;
            if (count && flag)
                return false;
        }
    } else {
        for (i = 1; word[i] != 0; i++) {
            if (word[i] >= 'A' && word[i] <= 'Z')
                return false;
        }
    }
    return true;
}

int main() {
    char str[] = "FFFFl";
    printf("%s", detectCapitalUse(str) ? "True" : "False");
}