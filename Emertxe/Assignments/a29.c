// A29 - WAP to print all possible combinations of given string.

#include <stdio.h>

int my_strlen(char *str) {
    int len;
    for (len = 0; str[len] != 0; len++)
        ;
    return len;
}

int checkDistinct(char *str) {
    int freq[128] = {0}, i;
    for (i = 0; str[i] != 0; i++) {
        if (freq[str[i]] == 1) {
            printf("Error: please enter distinct characters.");
            return 1;
        }
        freq[str[i]] = 1;
    }
    return 0;
}

void swap(char *str, int left, int right) {
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;
}

void combination(char *str, int s_ind, int l_ind) {
    if (s_ind == l_ind) {
        printf("%s\n", str);
        return;
    }

    for (int i = s_ind; i <= l_ind; i++) {
        swap(str, i, s_ind);
        combination(str, s_ind + 1, l_ind);
        swap(str, i, s_ind);
    }
}

int main() {
    char str[100];
    int n, i;
    int res;
    printf("Enter a string: ");
    scanf("%100[^\n]", str);
    n = my_strlen(str);

    if (checkDistinct(str))
        return 0;

    combination(str, 0, n - 1);

    return 0;
}
