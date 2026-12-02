/* CW7 - WAP to print the below pattern
    Enter n : 4

          *

        * * *

      * * * * *

    * * * * * * *
*/
#include <stdio.h>

int main() {

    int i, l = 1, j, k, n;

    printf("Enter n : ");
    scanf("%d", &n);

    for (i = n; i > 0; i--) {
        for (k = 1; k < i; k++)
            printf(" ");

        for (j = 1; j < 2 * l; j++)
            printf("*");

        l++;
        printf("\n");
    }

    return 0;
}