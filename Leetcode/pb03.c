// 3. Longest Substring Without Repeating Characters

#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char *s) {

    int i, j, len, max_len = 0;
    int cnt[256] = {0};
    for (i = 0; s[i] != 0; i++) {
        len = 0;
        memset(cnt, 0, sizeof(cnt));
        for (j = i; s[j] != 0; j++) {
            if (cnt[s[j]] == 0) {
                cnt[s[j]]++;
                len++;
            } else
                break;
        }
        if (len > max_len)
            max_len = len;
    }
    return max_len;
}

int main() {
    char s[] = "abcabcbb";
    printf("Longest Substring Count : %d", lengthOfLongestSubstring(s));
}