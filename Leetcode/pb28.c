// 28. Find the Index of the First Occurrence in a String

#include <stdio.h>
#include <string.h>

int strStr(char *haystack, char *needle) {
    int i = 0, j = 0, index, length, temp = strlen(needle);
    while (haystack[i] != 0) {
        j = 0;
        length = temp - 1;
        if (haystack[i] == needle[j]) {
            index = i;
            j++;
            while (needle[j] != 0 && haystack[j] != 0) {
                if (haystack[i + j] == needle[j])
                    length--;
                else
                    break;

                j++;
            }
            if (length == 0)
                return index;
        }
        i++;
    }

    return -1;
}

int strStr1(char *haystack, char *needle) {

    int i, j;
    int length = strlen(needle);

    if (length == 0)
        return 0;

    for (i = 0; haystack[i] != '\0'; i++) {

        j = 0;

        while (needle[j] != '\0' && haystack[i + j] == needle[j]) {
            j++;
        }

        if (j == length)
            return i;
    }

    return -1;
}

#include <string.h>

int strStrOpt(char *haystack, char *needle) {

    int n = strlen(haystack);
    int m = strlen(needle);

    if (m == 0)
        return 0;

    for (int i = 0; i <= n - m; i++) {

        int j = 0;

        while (j < m && haystack[i + j] == needle[j]) {
            j++;
        }

        if (j == m)
            return i;
    }

    return -1;
}

int main() {

    char s1[] = "sadbutsad";
    char s2[] = "sad";

    printf("Present : %d", strStr(s1, s2));

    return 0;
}