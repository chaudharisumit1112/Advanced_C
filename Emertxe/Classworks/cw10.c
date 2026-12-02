/*
CW10 - WAP to print rhombus using for loops
Enter n value: 3

    *

  * * *

* * * * *

  * * *

    *
*/

#include <stdio.h>

int main() {

    int i, j, k, n, sp, m;
    printf("Enter n value: ");
    scanf("%d", &n);

    sp = n;
    m = 2 * n - 3;

    for (i = 1; i < n * 2; i++) {
        if (i <= n) {
            for (j = 1; j <= sp - i; j++)
                printf(" ");

            for (k = 1; k < 2 * i; k++)
                printf("*");
        } else {
            sp = i - n;
            for (j = 1; j <= sp; j++)
                printf(" ");

            for (k = 1; k <= m; k++)
                printf("*");

            m -= 2;
        }
        printf("\n");
    }
    return 0;
}