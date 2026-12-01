// 31. Next Permutation

#include <stdio.h>

void reverse(int *nums, int left, int right) {
    int temp = 0;
    while (left < right) {
        temp = nums[left];
        nums[left++] = nums[right];
        nums[right--] = temp;
    }
}

void nextPermutation(int *nums, int numsSize) {
    int i, j = -1, temp;
    for (i = numsSize - 2; i >= 0; i--) {
        if (nums[i] < nums[i + 1]) {
            j = i;
            break;
        }
    }
    if (j == -1)
        reverse(nums, 0, numsSize - 1);
    else {
        for (i = numsSize - 1; i >= 0; i--) {
            if (nums[i] > nums[j]) {
                temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
                break;
            }
        }
        reverse(nums, j + 1, numsSize - 1);
    }
}

void nextPermutationB(int *nums, int numsSize) {
    int i = numsSize - 2, j = numsSize - 1, temp = 0;

    while (i >= 0 && nums[i] >= nums[i + 1])
        i--;

    if (i >= 0) {
        while (nums[i] >= nums[j])
            j--;

        temp = nums[i];
        nums[i] = nums[j];
        nums[j] = temp;
    }

    int left = i + 1;
    int right = numsSize - 1;

    while (left < right) {
        int temp = nums[left];
        nums[left++] = nums[right];
        nums[right--] = temp;
    }
}

int main() {
    int nums[] = {1, 2, 3}, i, j;
    for (j = 0; j < 6; j++) {
        nextPermutationB(nums, 3);
        for (i = 0; i < 3; i++) {
            printf("%d ", nums[i]);
        }
        printf("\n");
    }
}