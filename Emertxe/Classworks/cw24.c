// CW24 - Write a program to find the sum and product of 2 numbers

#include <stdio.h>

int sum(int n1, int n2) { return n1 + n2; }

int product(int n1, int n2) { return n1 * n2; }

int main() {

    int n1, n2;

    printf("Enter the number1 : ");
    scanf("%d", &n1);

    printf("Enter the number2 : ");
    scanf("%d", &n2);

    printf("Sum is %d\nProduct is %d", sum(n1, n2), product(n1, n2));

    return 0;
}