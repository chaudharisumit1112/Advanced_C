// A15 - WAP to remove duplicate elements in a given array

#include <stdio.h>

void fun(int arr1[], int size, int arr2[], int *new_size) {

    int i, j, k = 0, flag;

    arr2[k++] = arr1[0];

    for (i = 1; i < size; i++) {
        flag = 1;
        for (j = 0; j < k; j++) {
            if (arr1[i] == arr2[j]) {
                flag = 0;
                break;
            }
        }
        if (flag)
            arr2[k++] = arr1[i];
    }

    *new_size = k;
}

int main() {
    int i, size, new_size;

    printf("Enter the size : ");
    scanf("%d", &size);

    int arr1[size], arr2[size];

    printf("Enter elements into the array : ");
    for (i = 0; i < size; i++)
        scanf("%d", &arr1[i]);

    fun(arr1, size, arr2, &new_size);

    printf("After removing duplicates : ");
    for (i = 0; i < new_size; i++)
        printf("%d ", arr2[i]);

    return 0;
}