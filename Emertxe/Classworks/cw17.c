// CW17 - Write a program to check if a given number is even or odd. Function
// should return TRUE or FALSE

#include <stdio.h>

int trueFalse(int n) {
    if (n % 2 == 0)
        return 1;
    return 0;
}
int main() {

    int n;

    printf("Enter the number : ");
    scanf("%d", &n);

    (trueFalse(n)) ? printf("TRUE") : printf("FALSE");

    return 0;
}