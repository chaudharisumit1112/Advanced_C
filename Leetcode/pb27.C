// 27. Remove Element

#include <stdio.h>

int removeElement(int *nums, int numsSize, int val) {

    int i, k = 0;

    for (i = 0; i < numsSize; i++) {
        if (nums[i] != val) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {

    int arr[] = {0, 1, 2, 2, 3, 0, 4, 2};

    printf("k = %d", removeElement(arr, 8, 2));

    return 0;
}