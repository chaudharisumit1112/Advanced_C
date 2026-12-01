// 26. Remove Duplicates from Sorted Array

#include <stdio.h>

int removeDuplicates(int *nums, int numsSize) {
    int i = 0, k = 1;
    for (i = 1; i < numsSize; i++) {
        if (nums[i] != nums[k - 1])
            nums[k++] = nums[i];
    }
    return k;
}

int removeDuplicatesB(int *nums, int numsSize) {
    int freq[201] = {0}, k = 0, index = 0, i;
    for (i = 0; i < numsSize; i++) {
        if (nums[i] < 0)
            freq[nums[i] + nums[i] * -2]++;
        else if (nums[i] == 0)
            freq[0]++;
        else
            freq[nums[i] + 100]++;
    }

    for (i = 0; i < numsSize; i += index) {
        if (nums[i] < 0) {
            index = freq[nums[i] + nums[i] * -2];
            nums[k++] = nums[i];
        } else if (nums[i] == 0) {
            index = freq[0];
            nums[k++] = nums[i];
        } else {
            index = freq[nums[i] + 100];
            nums[k++] = nums[i];
        }
    }
    return k;
}

int main() {
    int i, nums[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4}, k;
    k = removeDuplicates(nums, 10);
    for (i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }
}