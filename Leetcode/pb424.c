//

#include <stdio.h>

int characterReplacement(char *s, int k) {
    int freq[26] = {0};
    int left = 0, right = 0;
    int maxFreq = 0, maxLen = 0;

    while (s[right] != '\0') {
        int index = s[right] - 'A';
        freq[index]++;

        if (freq[index] > maxFreq)
            maxFreq = freq[index];

        while ((right - left + 1) - maxFreq > k) {
            freq[s[left] - 'A']--;
            left++;
        }

        int len = right - left + 1;

        if (len > maxLen)
            maxLen = len;

        right++;
    }

    return maxLen;
}

int characterReplacementB(char *s, int k) {
    int i, j, len, max_len = 0, temp;
    for (i = 0; s[i] != 0; i++) {
        len = 0;
        temp = k;
        for (j = i; s[j] != 0; j++) {
            if (temp == 0 && s[j] != s[i])
                break;
            else if (s[j] == s[i])
                len++;
            else {
                temp--;
                len++;
            }
        }
        if (len > max_len)
            max_len = len;
    }
    return max_len;
}

int main() {

    char str[] = "AABAB";

    printf("%d", characterReplacement(str, 2));

    return 0;
}