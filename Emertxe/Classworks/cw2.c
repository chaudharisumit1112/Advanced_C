// CW2 - W.A.P to print the power of two series using for loop

#include <stdio.h>

int main() {

    int n, pow = 1;

    printf("Enter the number : ");
    scanf("%d", &n);

    if (n < 0)
        printf("Error : Number should be an positive number.");
    else {

        for (int i = 1; i <= n; i++) {

            printf("%d ", pow);
            pow *= 2;
        }
    }
    return 0;
}