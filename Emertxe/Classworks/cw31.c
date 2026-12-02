// CW31 - Write a program to find the sum of sequence of N from starting from 1 using recursion

#include <stdio.h>

int sumOfN(int n) {

    if (n == 1)
        return n;

    return n + sumOfN(n - 1);
}

int main() {

    int n;

    printf("Enter the N value : ");
    scanf("%d", &n);

    printf("Sum is %d", sumOfN(n));

    return 0;
}