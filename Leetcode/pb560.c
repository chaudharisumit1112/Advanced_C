//560. Subarray Sum Equals K

#include <stdio.h>

int subarraySum(int *nums, int numsSize, int k) {
    int i = 0;

    if (nums[i] == k)
        return k;

    for (i = 1; i < numsSize; i++) {
        nums[i] += nums[i - 1];
        if (nums[i] == k)
            return i + 1;
    }
    return 0;
}

int subarraySumB(int *nums, int numsSize, int k) {
    int count = 0, currentSum, i, j;

    for (i = 0; i < numsSize; i++) {

        currentSum = 0;

        for (j = i; j < numsSize; j++) {

            currentSum += nums[j];
            if (k == currentSum)
                count++;
        }
    }
    return count;
}

int main() {
    int nums[] = {1, 2, 3};

    printf("%d", subarraySum(nums, 3, 3));
}