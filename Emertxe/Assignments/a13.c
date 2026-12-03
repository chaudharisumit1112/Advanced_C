// A13 - WAP to find 2nd largest element in an array

#include <stdio.h>

int sec_largest(int[], int);

int main() {
    int size, ret;

    // Read size from the user
    printf("Enter the size of the array :");
    scanf("%d", &size);

    int arr[size];

    // Read elements into the array
    printf("Enter the elements into the array: ");
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    // funtion call
    ret = sec_largest(arr, size);

    printf("Second largest element of the array is %d\n", ret);
}

int sec_largest(int *arr, int size) {
    int large = 0, secLarge = 0, i;

    for (i = 0; i < size; i++) {
        if (arr[i] > large) {
            secLarge = large;
            large = arr[i];
        } else if (arr[i] < large && secLarge < arr[i])
            secLarge = arr[i];
    }

    return secLarge;
}