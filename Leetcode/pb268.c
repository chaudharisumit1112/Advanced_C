// 268. Missing Number

#include <stdio.h>

int missingNumber(int *nums, int numsSize) {

    // int missing = 0, i;

    // for (i = 1; i <= numsSize; i++)
    //     missing ^= i;

    // for (i = 0; i < numsSize; i++)
    //     missing ^= nums[i];

    // return missing;

    int missing = numsSize;

    for (int i = 0; i < numsSize; i++)
        missing ^= i ^ nums[i];

    return missing;
}

int main() {
    int nums[] = {0, 1, 4, 5, 3};

    printf("%d", missingNumber(nums, 5));
}