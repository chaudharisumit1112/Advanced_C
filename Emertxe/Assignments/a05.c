// A5 - WAP to generate AP, GP, HP series

#include <stdio.h>

int main() {

    int i, A, R, N, temp;

    printf("Enter the First Number'A': ");
    scanf("%d", &A);
    printf("Enter the Common Difference / Ratio'R': ");
    scanf("%d", &R);
    printf("Enter the number of terms'N': ");
    scanf("%d", &N);

    if (N < 0)
        printf("Invalid input");
    else {
        temp = A;
        printf("AP = ");
        for (i = 0; i < N; i++) {
            printf("%d ", temp);
            temp += R;
        }

        temp = A;
        printf("\nGP = ");
        for (i = 0; i < N; i++) {
            printf("%d ", temp);
            temp *= R;
        }

        temp = A;
        printf("\nHP = ");
        for (i = 0; i < N; i++) {
            printf("%f ", 1.0 / temp);
            temp += R;
        }
    }

    return 0;
}