// A3 - WAP to generate positive Fibonacci numbers

#include <stdio.h>

int main() {

    int f = 0, s = 1, n = 1, limit;

    printf("Enter a number: ");
    scanf("%d", &limit);
    if (limit < 0) {
        printf("Invalid input");
    } else {
        while (f <= limit) {
            printf("%d ", f);
            f = s;
            s = n;
            n = f + s;
        }
    }
    return 0;
}