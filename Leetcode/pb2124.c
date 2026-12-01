// 2124. Check if All A's Appears Before All B's

#include <stdbool.h>
#include <stdio.h>

bool checkString(char *s) {
    int seen_b = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'b')
            seen_b = 1;

        if (s[i] == 'a' && seen_b)
            return false;
    }

    return true;
}

bool checkStringB(char *s) {
    int i, freq[100] = {0};
    for (i = 0; s[i] != 0; i++)
        freq[s[i]]++;

    for (i = 0; s[i] != 0; i++) {
        if (s[i] == 'b' && freq['a'] > 0)
            return false;
        freq[s[i]]--;
    }

    return true;
}

int main() {
    char str[] = "aaabaa";
    printf("%s", checkString(str) ? "True" : "false");
}