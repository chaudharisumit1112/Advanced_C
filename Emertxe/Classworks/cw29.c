// CW29 - Find the sum of digits of a number

#include <stdio.h>

int sumOfDigits(int n) {
    if (n / 10 == 0)
        return n % 10;

    int digit = n % 10;

    return digit + sumOfDigits(n / 10);
}

int main() {

    int n;

    printf("Enter the number : ");
    scanf("%d", &n);

    printf("Sum of the digits is %d", sumOfDigits(n));

    return 0;
}