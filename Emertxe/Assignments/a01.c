// A1 - WAP to find the middle number (by value) of given 3 numbers

#include <stdio.h>

int main() {

    int n1, n2, n3, mid;

    printf("Enter the Three numbers: ");
    scanf("%d%d%d", &n1, &n2, &n3);

    if (n1 > n2) {

        if (n1 < n3)
            mid = n1;
        else if (n2 > n3)
            mid = n2;
        else
            mid = n3;
        printf("The middle number is %d", mid);

    } else {

        if (n1 > n3)
            mid = n1;
        else if (n2 < n3)
            mid = n2;
        else
            mid = n3;
        printf("The middle number is %d", mid);
    }

    return 0;
}