// CW22 - Write a program to find the square and cube of a number

#include <stdio.h>

int square(int n) { return n * n; }

int cube(int n) { return n * n * n; }

int main() {
    int n;

    printf("Enter the number : ");
    scanf("%d", &n);

    printf("Square is %d\nCube is %d", square(n), cube(n));

    return 0;
}