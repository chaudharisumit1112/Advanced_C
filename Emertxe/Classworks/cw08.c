/* CW8 - WAP to print line pattern
Enter n : 9

Enter m : 3

$$$***$$$
*/
#include <stdio.h>

int main() {

    int i, j, k, n, m;

    printf("Enter n : ");
    scanf("%d", &n);

    printf("Enter m : ");
    scanf("%d", &m);

    k = (n - m) / 2;

    for (i = 1; i <= n; i++) {

        if (i <= k || i > k + m)
            printf("$");
        else
            printf("*");
    }
    return 0;
}