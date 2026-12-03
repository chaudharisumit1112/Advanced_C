// A20 - WAP to generate negative fibbonacci numbers using recursion

#include <stdio.h>

void negative_fibonacci(int limit, int first, int second) {
    if (first >= limit && first <= -limit) {
        printf("%d, ", first);
        negative_fibonacci(limit, second, first - second);
    }
    return;
}

int main() {
    int limit;

    printf("Enter the limit : ");
    scanf("%d", &limit);

    if (limit > 0) {
        printf("Invalid input");
        return 0;
    }
    negative_fibonacci(limit, 0, 1);
}