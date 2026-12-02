// CW27 - n to the power of m value

#include <stdio.h>

int power(int n, int m) {
    if (m == 1)
        return n;

    return n * power(n, m - 1);
}

int main() {

    int n, m;

    printf("Enter n and m : ");
    scanf("%d%d", &n, &m);

    printf("%d to the power of %d is %d", n, m, power(n, m));

    return 0;
}