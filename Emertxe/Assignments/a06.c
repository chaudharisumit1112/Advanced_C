/* A6 - WAP to print the numbers in X format as shown below
Enter the number: 5
1   5
 2 4
  3
 2 4
1   5
*/
#include <stdio.h>

int main() {

    int i, j, n, k;

    printf("Enter the number: ");
    scanf("%d", &n);

    k = n;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i == j || j == k) {
                printf("%d", j);
            } else {
                printf(" ");
            }
        }
        k--;
        printf("\n");
    }
}