// 167. Two Sum II - Input Array Is Sorted

#include <stdio.h>
#include <stdlib.h>

int *twoSum(int *numbers, int numbersSize, int target,int *returnSize) {    // O(N) and O(1)
    int left = 0, right = numbersSize - 1, sum = 0;
    *returnSize = 2;
    int *twoSum = malloc(2 * sizeof(int));

    while (left<=right) {
        sum = numbers[left] + numbers[right];
        if (sum == target) {
            twoSum[0] = left + 1;
            twoSum[1] = right + 1;
            break;
        }
        sum < target ? left++ : right--;
    }
    return twoSum;
}

int *twoSumB(int *numbers, int numbersSize, int target,int *returnSize) {   // O(N^2) and O(1)
    int i, j;
    *returnSize = 2;
    int *twoSum = malloc(2 * sizeof(int));

    for (i = 0; i < numbersSize; i++) {
        for (j = numbersSize - 1; j >= i + 1; j--) {
            if (numbers[i] + numbers[j] == target) {
                twoSum[0] = i + 1;
                twoSum[1] = j + 1;
                return twoSum;
            }
        }
    }
    return twoSum;
}

int main() {
    int returnSize, nums[] = {2, 7, 11, 15};

    int *result = twoSum(nums, 4, 9, &returnSize);
    for (int i = 0; i < returnSize; i++) {

        printf("%d ", *(result + i));
    }
    free(result);
    return 0;
}