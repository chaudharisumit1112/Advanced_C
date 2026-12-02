// CW18 - Square the array's elements

#include <stdio.h>

void display(int *arr, int size) {

    int i;

    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

void square(int *arr, int size) {

    int i;

    for (i = 0; i < size; i++) {
        arr[i] *= arr[i];
    }
}

int main() {

    int i, size;

    printf("Enter the array size : ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elements : ");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array elements before squaring : ");
    display(arr, size);

    printf("\nArray elements after squaring : ");
    square(arr, size);
    display(arr, size);

    return 0;
}