// CW19 - Find sum and product of two numbers

#include <stdio.h>

int sum(int n1, int n2) { return n1 + n2; }

int product(int n1, int n2) { return n1 * n2; }

int main() {

    int n1, n2;

    printf("Enter two numbers : ");
    scanf("%d%d", &n1, &n2);

    printf("sum = %d\nproduct = %d", sum(n1, n2), product(n1, n2));

    return 0;
}