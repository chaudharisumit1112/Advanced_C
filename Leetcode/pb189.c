// 189. Rotate Array

#include <stdio.h>

void rotate(int *nums, int numsSize, int k) {

    if (numsSize <= 1)
        return;

    int i = 0, j = numsSize - 1, temp;

    k %= numsSize;

    while (i < j) {
        temp = nums[i];
        nums[i++] = nums[j];
        nums[j--] = temp;
    }

    i = 0, j = k - 1;

    while (i < j) {
        temp = nums[i];
        nums[i++] = nums[j];
        nums[j--] = temp;
    }

    i = k, j = numsSize - 1;

    while (i < j) {
        temp = nums[i];
        nums[i++] = nums[j];
        nums[j--] = temp;
    }
}

void rotateB(int *nums, int numsSize, int k) {
    int i, j, temp;
    if (numsSize <= 1)
        return;
    for (j = 0; j < k % numsSize; j++) {
        temp = nums[numsSize - 1];
        for (i = numsSize - 1; i > 0; i--)
            nums[i] = nums[i - 1];

        nums[0] = temp;
    }
}

int main() {

    int i, nums[] = {1, 2, 3, 4, 5, 6, 7};

    rotate(nums, 7, 3);

    for (i = 0; i < 7; i++)
        printf("%d ", nums[i]);

    return 0;
}