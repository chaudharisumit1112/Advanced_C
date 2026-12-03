//A27 - WAP to implement strtok function

#include <stdio.h>
#include <stdio_ext.h>
#include <string.h>

char *my_strtok(char str[], const char delim[]) {
    static int i;
    static char *ptr;
    int temp, freq[128] = {0};

    for (int i = 0; delim[i] != 0; i++)
        freq[delim[i]] = 1;

    if (str != NULL) {
        ptr = str;
        i = 0;
    }
    for (; freq[ptr[i]] == 1; i++)
        ;

    if (ptr[i] == 0)
        return NULL;

    temp = i;
    while (ptr[i] != 0) {
        if (freq[ptr[i]] == 1) {
            ptr[i] = '\0';
            i++;
            return &ptr[temp];
        }
        i++;
    }

    return &ptr[temp];
}

int main() {
    char str[50], delim[50];

    printf("Enter the string  : ");
    scanf("%49[^\n]", str);

    __fpurge(stdin);

    printf("Enter the delimeter : ");
    scanf("%49[^\n]", delim);
    __fpurge(stdin);

    char *token = my_strtok(str, delim);
    printf("Tokens :\n");

    while (token != NULL) {
        printf("%s\n", token);
        token = my_strtok(NULL, delim);
    }
}