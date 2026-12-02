// CW26 - Write a program to square each element of array.

#include <stdio.h>

void square(int arr[], int size) {
    int i;

    for (i = 0; i < size; i++)
        arr[i] = arr[i] * arr[i];
}

int main() {

    int i, size;

    printf("Enter the size : ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the array elements : ");

    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    square(arr, size);

    printf("Square is ");

    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);

    return 0;
}