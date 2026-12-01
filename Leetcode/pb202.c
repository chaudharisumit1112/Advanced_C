// 202. Happy Number

#include <stdio.h>

bool isHappy(int n) {
    int sum, d;
    while (1) {
        sum = 0;
        while (n != 0) {
            d = n % 10;
            sum += d * d;
            n /= 10;
        }
        if (sum == 1)
            return true;
        if (sum == 4)
            return false;
        n = sum;
    }
}

int main() {
    int n;
    printf("Enter positive integer : ");
    scanf("%d", &n);
    isHappy(n) ? printf("True") : printf("False");
}