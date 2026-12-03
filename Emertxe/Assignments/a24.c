// A24 - WAP to implement itoa function

#include <stdio.h>

void itoa(int num, char *str) {
    int i = 0, flag = 0, r, temp;

    if (num < 0) {
        num = -num;
        str[i] = '-';
        flag = 1;
    }
    temp = num;
    for (i = 0; temp != 0; i++)
        temp /= 10;

    int len = flag ? i + 1 : i;

    str[len--] = '\0';

    while (num != 0) {
        r = num % 10;
        str[len--] = r + 48;
        num /= 10;
    }
}

int main() {
    int num, valid;
    char str[10];

    printf("Enter the number:");
    valid = scanf("%d", &num);

    if (valid) {
        itoa(num, str);
        printf("Integer to string is %s", str);
    } else
        printf("Integer to string is 0");
}