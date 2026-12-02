// CW37 -WAP to compare string2 with string1 up to n characters

#include <stdio.h>

int my_strncmp(char *s1, char *s2, int n) {
    for (int i = 0; i < n; i++) {
        if (s1[i] != s2[i]) {
            if (s1[i] > s2[i])
                return 1;
            else
                return -1;
        }
    }
    return 0;
}

int main() {
    char str1[100], str2[100];
    int n;
    printf("Enter the string1 : ");
    scanf("%s", str1);

    printf("Enter the string2 : ");
    scanf("%s", str2);

    printf("Enter n : ");
    scanf("%d", &n);

    int res = my_strncmp(str1, str2, n);

    if (res) {
        if (res > 0)
            printf("str2 is less than str1");
        else
            printf("str1 is less than str2");
    } else
        printf("str1 is equal to str2.");
}