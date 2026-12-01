// 238. Product of Array Except Self

#include <stdio.h>
#include <stdlib.h>

int *productExceptSelf(int *nums, int numsSize, int *returnSize) {
    *returnSize = numsSize;

    int *result = malloc(numsSize * sizeof(int));
    if (result == NULL)
        return NULL;

    int prefix = 1, suffix = 1;

    for (int i = 0; i < numsSize; i++) {
        result[i] = prefix;
        prefix *= nums[i];
    }

    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] *= suffix;
        suffix *= nums[i];
    }

    return result;
}

int *productExceptSelfA(int *nums, int numsSize, int *returnSize) {
    int i, left, right = 1;
    *returnSize = numsSize;
    int *result = malloc(numsSize * sizeof(int));
    result[0] = nums[0];
    for (i = 1; i < numsSize; i++)
        result[i] = result[i - 1] * nums[i];

    for (i = numsSize - 1; i >= 0; i--) {
        left = (i == 0) ? 1 : result[i - 1];
        result[i] = left * right;
        right *= nums[i];
    }

    return result;
}

int main() {
    int arr[] = {5, 6, 7}, returnSize, i;
    int *result = productExceptSelf(arr, 3, &returnSize);

    for (i = 0; i < returnSize; i++)
        printf("%d ", result[i]);

    free(result);
}