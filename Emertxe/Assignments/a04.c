// A4 - WAP to check if number is perfect or not

#include <stdio.h>

int main() {

    int i, sum = 0, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 1)
        printf("Error : Invalid Input, Enter only positive number");
    else {

        for (i = 1; i <= n / 2; i++) {
            if (n % i == 0)
                sum += i;
        }

        (sum == n) ? printf("Yes, entered number is perfect number")
                   : printf("No, entered number is not a perfect number");
    }
    return 0;
}