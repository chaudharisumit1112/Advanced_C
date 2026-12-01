// 128.Longest Consecutive Sequence

#include <stdio.h>

int longestConsecutive(int *nums, int numsSize) {
    if (numsSize == 0)
        return 0;
    int i, j, temp, seq = 1, maxSeq = 1;
    for (i = 0; i < numsSize; i++) {
        for (j = 0; j < numsSize - 1 - i; j++) {
            if (nums[j + 1] < nums[j]) {
                temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < numsSize - 1; i++) {
        if (nums[i] + 1 == nums[i + 1])
            seq++;
        else if (nums[i] == nums[i + 1])
            ;
        else
            seq = 1;

        maxSeq = seq > maxSeq ? seq : maxSeq;
    }

    return maxSeq;
}

int main() {
    int nums[] = {100, 4, 200, 1, 3, 2};
    printf("%d", longestConsecutive(nums, 6));
}