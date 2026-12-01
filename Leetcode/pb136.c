// 136. Single Number

#include <stdio.h>

int singleNumber(int *nums, int numsSize) {
    int temp = 0, i;

    for (i = 0; i < numsSize; i++) // a ^ a = 0 (a number XOR itself is zero)
                                   // a ^ 0 = a (XOR with zero changes nothing)
        temp ^= nums[i];

    return temp;
}

int main() {
    int nums[] = {4, 1, 2, 1, 2};

    printf("%d", singleNumber(nums, 5));
}