// 1920. Build Array from Permutation

#include <stdio.h>
#include <stdlib.h>

int *buildArray(int *nums, int numsSize, int *returnSize) {

    int i, *build = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    for (i = 0; i < numsSize; i++) {

        build[i] = nums[nums[i]];
    }

    return build;
}

int main() {

    int returnSize, nums[] = {0, 2, 1, 5, 3, 4};

    int *result = buildArray(nums, 6, &returnSize);
    for (int i = 0; i < returnSize; i++) {

        printf("%d ", *(result + i));
    }
    free(result);
    return 0;
}