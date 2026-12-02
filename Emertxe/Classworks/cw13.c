// CW13 - W.A.P to compare two arrays (element by element)

#include <stdio.h>

int main() {

    int size, i, j, equal;

    printf("Enter the array1 size: ");
    scanf("%d", &size);
    printf("Enter the array2 size: ");
    scanf("%d", &size);

    int arr1[size], arr2[size];

    printf("Enter the array1 elements : ");
    for (i = 0; i < size; i++)
        scanf("%d", &arr1[i]);

    printf("Enter the array2 elements : ");
    for (i = 0; i < size; i++)
        scanf("%d", &arr2[i]);

    for (i = 0; i < size; i++) {
        equal = 0;
        for (j = 0; j < size; j++) {
            if (arr1[i] == arr2[j]) {
                equal = 1;
                break;
            }
        }
        if (equal == 0) {
            printf("Array elements are not equal.");
            return 0;
        }
    }

    printf("Array elements are equal.");

    return 0;
}