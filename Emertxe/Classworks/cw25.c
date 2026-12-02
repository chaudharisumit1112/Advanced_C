// CW25 - Write a program to find the average of array elements using function

#include <stdio.h>

double avg(int *arr, int size) {
    int i, sum;

    for (i = 0; i < size; i++)
        sum += arr[i];

    return sum / (double)size;
}

int main() {

    int i, size;

    printf("Enter the size : ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the array elements : ");

    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    printf("Average is %g", avg(arr, size));

    return 0;
}