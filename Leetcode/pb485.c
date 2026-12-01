// 485. Max Consecutive Ones

#include <stdio.h>

int findMaxConsecutiveOnes(int *nums, int numsSize) {

    int i, current = 0, maxCons = 0;
    for (i = 0; i < numsSize; i++) {

        current++;
        if (nums[i] != 1)
            current = 0;

        maxCons = current > maxCons ? current : maxCons;
    }

    return maxCons;
}

int main() {

    int nums[] = {1, 1, 0, 1, 1, 1};

    printf("%d", findMaxConsecutiveOnes(nums, 6));

    return 0;
}