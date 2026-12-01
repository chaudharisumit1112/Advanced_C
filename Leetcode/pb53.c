// 53. Maximum Subarray

#include <stdio.h>

int maxSubArray(int *nums, int numsSize) {
    int maxSum = nums[0], currentSum = nums[0], i;

    for (i = 1; i < numsSize; i++) {
        currentSum =
            (nums[i] > currentSum + nums[i]) ? nums[i] : (nums[i] + currentSum);
        maxSum = (currentSum > maxSum) ? currentSum : maxSum;
    }
    return maxSum;
}

int maxSubArrayA(int *nums, int numsSize) { // O(N^2)
    int maxSum = nums[0], currentSum, i, j;

    for (i = 0; i < numsSize; i++) {

        currentSum = 0;

        for (j = i; j < numsSize; j++) {

            currentSum += nums[j];
            maxSum = currentSum > maxSum ? currentSum : maxSum;
        }
    }
    return maxSum;
}

int maxSubArrayB(int *nums, int numsSize) { // O(N^3)
    int maxSum = nums[0], currentSum, i, j, k;

    for (i = 0; i < numsSize; i++) {
        for (j = i; j < numsSize; j++) {
            currentSum = 0;
            for (k = i; k <= j; k++) {
                currentSum += nums[k];
            }
            maxSum = currentSum > maxSum ? currentSum : maxSum;
        }
    }
    return maxSum;
}

int main() {

    int nums[] = {1};

    printf("MaxSum = %d", maxSubArrayA(nums, 1));

    return 0;
}