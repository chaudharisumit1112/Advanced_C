// A23 - WAP to implement atoi function

#include <stdio.h>
#include <string.h>

int my_atoi(const char *str) {
    int i = strlen(str) - 1, sum = 0, pos = 1, num;
    for (; i >= 0; i--) {
        if (str[i] >= '0' && str[i] <= '9') {
            num = str[i] - 48;
            sum += pos * num;
            if (pos == 1)
                pos += 9;
            else
                pos *= 10;
        } else if (str[i] != '+' && str[i] != '-' && sum > 0) {
            sum = 0;
            pos = 1;
        }
    }
    if (str[1] == '+' || str[1] == '-')
        return 0;

    return str[0] == '-' ? -sum : sum;
}

int main() {
    char str[50];

    printf("Enter a numeric string : ");
    scanf("%s", str);

    printf("String to integer is %d\n", my_atoi(str));
}