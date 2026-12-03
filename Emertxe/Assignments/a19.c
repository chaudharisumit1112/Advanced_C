// A19 - WAP to generate fibbonacci numbers using recursion

#include <stdio.h>

void positive_fibonacci(int limit, int first, int second) {
    if (first <= limit) {
        printf("%d ", first);
        positive_fibonacci(limit, second, first + second);
    }

    return;
}

int main() {
    int limit;

    printf("Enter the limit : ");
    scanf("%d", &limit);

    if (limit < 0) {
        printf("Invalid input");
        return 0;
    }

    positive_fibonacci(limit, 0, 1);
}