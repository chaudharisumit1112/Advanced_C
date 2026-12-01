// 724. Find Pivot Index

#include <stdio.h>

int pivotIndex(int *nums, int numsSize) {
    int total = 0, left = 0, i;
    for (i = 0; i < numsSize; i++)
        total += nums[i];

    for (i = 0; i < numsSize; i++) {
        if (left == total - left - nums[i])
            return i;
        left += nums[i];
    }
    return -1;
}

int pivotIndexA(int* nums, int numsSize) {
    int prefix[numsSize + 1], i;

    prefix[0] = 0;
    for (i = 0; i < numsSize; i++)
        prefix[i + 1] = prefix[i] + nums[i];

    for (i = 0; i < numsSize; i++) {
        if (prefix[i] == prefix[numsSize] - prefix[i + 1])
            return i;
    }
    return -1;
}

int pivotIndexB(int *nums, int numsSize) {
    int left[numsSize], right[numsSize], i;
    left[0] = nums[0];
    right[numsSize - 1] = nums[numsSize - 1];
    for (i = 1; i < numsSize; i++)
        left[i] = left[i - 1] + nums[i];

    for (i = numsSize - 2; i >= 0; i--)
        right[i] = right[i + 1] + nums[i];

    if (numsSize == 1)
        return 0;

    for (i = 0; i < numsSize; i++) {
        if (i == 0 && right[1] == 0)
            return i;
        else if (i == numsSize - 1 && left[i - 1] == 0)
            return i;
        else if (i != 0 && i != numsSize - 1 && left[i - 1] == right[i + 1])
            return i;
    }
    return -1;
}

int main() {
    int nums[] = {1, 0, 3, 1};
    printf("%d", pivotIndex(nums, 4));
}