// 557. Reverse Words in a String III

#include <stdio.h>

void rev(char *s, int left, int right) {
    while (left < right) {
        char temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
    }
}

char *reverseWords(char *s) {
    int temp = 0, i = 0;
    while (s[i] != 0) {
        while (s[i] != ' ' && s[i] != 0)
            i++;

        rev(s, temp, i - 1);

        if (s[i] == 0)
            return s;

        temp = i + 1;
        i++;
    }
    return s;
}

int main() {
    char str[] = "Let's take LeetCode contest";
    printf("%s", reverseWords(str));
}