// 2149. Rearrange Array Elements by Sign

#include <stdio.h>
#include <stdlib.h>

int *rearrangeArray(int *nums, int numsSize, int *returnSize) {
    int i, even = 0, odd = 1;
    *returnSize = numsSize;
    int *res = malloc(numsSize * sizeof(int));
    for (i = 0; i < numsSize; i++) {
        if (nums[i] > 0) {
            res[even] = nums[i];
            even += 2;
        } else {
            res[odd] = nums[i];
            odd += 2;
        }
    }
    return res;
}

int main() {
    int returnSize, nums[] = {3, 1, -2, -5, 2, -4};
    int *res = rearrangeArray(nums, 6, &returnSize);
    for (int i = 0; i < returnSize; i++)
        printf("%d ", res[i]);

    free(res);
}