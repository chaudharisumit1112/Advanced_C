// CW5 - W.A.P to print the power of N series using Loops

#include <stdio.h>

int main() {

    int i = 1, base, expo, output;

    printf("Enter the base value : ");
    scanf("%d", &base);

    printf("Enter the exponential value : ");
    scanf("%d", &expo);

    printf("%d %d ", i, base);
    output = base;

    for (i = 1; i < expo; i++) {
        output *= base;
        printf("%d ", output);
    }
    return 0;
}