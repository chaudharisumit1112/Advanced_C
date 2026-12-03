// A14 - WAP to find 3rd largest element in an array

#include <stdio.h>

int third_largest(int *arr, int size) {
    int i;
    int large = arr[0], secLarge, thirdLarge;
    for (i = 1; i < size; i++) {
        if (arr[i] < large)
            large = arr[i];
    }
    secLarge = large, thirdLarge = large;
    for (i = 0; i < size; i++) {
        if (arr[i] > large) {
            thirdLarge = secLarge;
            secLarge = large;
            large = arr[i];
        } else if (arr[i] > secLarge && arr[i] != large) {
            thirdLarge = secLarge;
            secLarge = arr[i];
        } else if (arr[i] > thirdLarge && arr[i] != secLarge && arr[i] != large)
            thirdLarge = arr[i];
    }

    return thirdLarge;
}

int main() {
    int size, ret;

    // Read size from the user
    printf("Enter the size of the array :");
    scanf("%d", &size);

    int arr[size];

    // Read elements into the array
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    // funtion call
    ret = third_largest(arr, size);

    printf("Third largest element of the array is %d\n", ret);
}