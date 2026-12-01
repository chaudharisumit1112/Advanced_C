//1768. Merge Strings Alternately

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *mergeAlternately(char *word1, char *word2) {
    int i = 0, ind1 = 0, ind2 = 0, len1 = strlen(word1), len2 = strlen(word2);
    char *merge = malloc(len1 + len2 + 1);
    while (i < len1 + len2) {
        if (ind1 < len1)
            merge[i++] = word1[ind1++];
        if (ind2 < len2)
            merge[i++] = word2[ind2++];
    }
    merge[i] = '\0';
    return merge;
}

int main() {
    char word1[] = "abcd", word2[] = "pq";
    printf("%s", mergeAlternately(word1, word2));
}