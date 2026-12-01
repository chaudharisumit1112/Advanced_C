// 8. String to Integer (atoi)

#include <limits.h>
#include <stdio.h>

int myAtoi(const char *str) {
    int i = 0, sign = 1;
    long long sum = 0;

    while (str[i] == ' ')
        i++;

    if (str[i] == '+' || str[i] == '-') {
        if (str[i] == '-')
            sign = -1;
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9') {
        sum = sum * 10 + (str[i] - '0');

        if (sign == 1 && sum > INT_MAX)
            return INT_MAX;

        if (sign == -1 && sum > -(long long)INT_MIN)
            return INT_MIN;

        i++;
    }

    return (int)(sum * sign);
}

int main() { printf("%d", myAtoi("   -42a")); }