/*
A8 - WAP to find the median of two unsorted arrays

Enter the 'n' value for Array A: 5
Enter the 'n' value for Array B: 5

Enter the elements one by one for Array A: 3 2 8 5 4
Enter the elements one by one for Array B: 12 3 7 8 5

Median of array1 : 4
Median of array2 : 7
Median of both arrays : 5.5

*/

#include <stdio.h>

int main() {
    int n1, n2, i, j, temp;
    float m1, m2;

    printf("Enter the 'n' value for Array A: ");
    scanf("%d", &n1);

    printf("Enter the 'n' value for Array B: ");
    scanf("%d", &n2);

    int a[n1], b[n2];

    printf("Enter the elements one by one for Array A: ");
    for (i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter the elements one by one for Array B: ");
    for (i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < n1; i++) {
        for (j = 0; j < n1 - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n2; i++) {
        for (j = 0; j < n2 - i - 1; j++) {
            if (b[j] > b[j + 1]) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    m1 = n1 % 2 == 1 ? a[n1 / 2] : ((a[n1 / 2 - 1] + a[n1 / 2]) / 2.0);
    m2 = n2 % 2 == 1 ? b[n2 / 2] : ((b[n2 / 2 - 1] + b[n2 / 2]) / 2.0);

    printf("Median of array1 : %g\nMedian of array2 : %g\nMedian of both "
           "arrays : %g",
           m1, m2, ((m1 + m2) / 2.0));
}