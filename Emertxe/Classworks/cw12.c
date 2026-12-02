// CW12 - Remove duplicates in an array

#include <stdio.h>

int main() {

    int i, j, size, flag, unique = 1, k = 1;
    printf("Enter array size: ");
    scanf("%d", &size);

    int arr[size], uniq_arr[size];

    printf("Enter array elements: ");
    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    uniq_arr[0] = arr[0];

    for (i = 1; i < size; i++) {
        flag = 0;
        for (j = 0; j < unique; j++) {
            if (uniq_arr[j] == arr[i]) {
                flag = 1;
                break;
            }
        }

        if (flag == 0) {
            uniq_arr[k] = arr[i];
            k++;
            unique++;
        }
    }

    printf("Unique array elements: ");
    for (i = 0; i < unique; i++)
        printf("%d ", uniq_arr[i]);
    return 0;
}