//A16 - Print the values in sorted order without modifying or copying array

#include <stdio.h>

void print_sort(int *arr, int size) {
    int i, j, min = arr[0];
    int sort_arr[size];

    for (i = 0; i < size; i++)
        sort_arr[i] = arr[i];

    for (i = 0; i < size; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (sort_arr[j + 1] < sort_arr[j]) {
                int temp = sort_arr[j];
                sort_arr[j] = sort_arr[j + 1];
                sort_arr[j + 1] = temp;
            }
        }
    }

    printf("After sorting: ");
    for (i = 0; i < size; i++)
        printf("%d ", sort_arr[i]);
}

int main() {
    int size, iter;

    printf("Enter the size of the array : ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the %d elements\n", size);
    for (iter = 0; iter < size; iter++) {
        scanf("%d", &arr[iter]);
    }

    print_sort(arr, size);

    printf("\nOriginal array values: ");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
}