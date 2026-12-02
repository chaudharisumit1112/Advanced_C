// CW6 - W.A.P to check whether a number is palindrome or not

#include <stdio.h>

int main() {

    int temp, n, rev = 0;

    printf("Enter the number : ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    if (n == rev)
        printf("The Entered number is an palindrome.\n");
    else
        printf("The Entered number is not an palindrome.\n");

    return 0;
}