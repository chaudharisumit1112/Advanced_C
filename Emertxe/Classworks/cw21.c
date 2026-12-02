// CW21 - Find average of array's elements

#include <stdio.h>

double average(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum / (double)size;
}

int main() {

    int size, i;

    printf("Enter array size : ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter array element : ");

    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    printf("Average of array elements : %g", average(arr, size));

    return 0;
}