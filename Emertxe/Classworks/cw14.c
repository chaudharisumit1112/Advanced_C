// CW14 - W.A.P to find the largest array element

#include <stdio.h>

int main() {

    int i, size, large;

    printf("Enter the size : ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the array elements : ");
    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    large = arr[0];

    for (i = 1; i < size; i++) {
        if (arr[i] > large)
            large = arr[i];
    }

    printf("Largest element is : %d", large);
    return 0;
}
