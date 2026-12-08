// 2256. Minimum Average Difference

#include <limits.h>
#include <stdio.h>

int minimumAverageDifferenceOpt(int *nums, int numsSize) {                     //T.C : O(n), S.C : O(1)
    long long totalSum = 0, leftSum = 0;
    int i, diff, minDiff = INT_MAX, minIndex = 0;

    for (i = 0; i < numsSize; i++)
        totalSum += nums[i];

    for (i = 0; i < numsSize; i++) {
        leftSum += nums[i];

        int leftAvg = leftSum / (i + 1);
        int rightAvg = (i == numsSize - 1)
                           ? 0
                           : (totalSum - leftSum) / (numsSize - i - 1);

        diff = leftAvg - rightAvg;
        if (diff < 0)
            diff = -diff;

        if (diff < minDiff) {
            minDiff = diff;
            minIndex = i;
        }

        if (diff == 0)
            return i;
    }

    return minIndex;
}

int minimumAverageDifference(int *nums, int numsSize) {                     //T.C : O(n), S.C : O(n)
    if (numsSize == 1)
        return 0;

    int i = 0, diff, min_i, min_diff = INT_MAX;
    long int preSum[numsSize];
    preSum[i] = nums[i];
    for (i = 1; i < numsSize; i++)
        preSum[i] = nums[i] + preSum[i - 1];

    for (i = 0; i < numsSize; i++) {
        diff =
            (preSum[i] / (i + 1)) -
            ((i == numsSize - 1)
                 ? 0
                 : ((preSum[numsSize - 1] - preSum[i]) / (numsSize - i - 1)));
        if (diff < 0)
            diff = -diff;
        if (diff < min_diff) {
            min_diff = diff;
            min_i = i;
        }
        if (!diff)
            return i;
    }
    return min_i;
}

int main() {
    int nums[] = {2, 5, 3, 9, 5, 3};
    printf("%d", minimumAverageDifference(nums, 6));
}