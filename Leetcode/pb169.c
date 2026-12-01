// 169. Majority Element

#include <stdio.h>

int majorityElement(
    int *nums, int numsSize) { // Boyer–Moore Majority Vote Algorithm O(N) O(1)
    int i, count = 0, element;

    for (i = 0; i < numsSize; i++) {
        if (count == 0) {
            element = nums[i];
            count++;
        } else if (nums[i] != element)
            count--;
        else
            count++;
    }
    return element;
}

int majorityElementB(int *nums, int numsSize) {
    int i, j, count;

    for (i = 0; i < numsSize; i++) {
        count = 0;
        for (j = 0; j < numsSize; j++) {
            if (nums[i] == nums[j])
                count++;
        }
        if (count > numsSize / 2)
            return nums[i];
    }
    return -1;
}

int main() {

    int nums[] = {1, 1, 2};

    printf("Majority element : %d", majorityElementB(nums, 3));

    return 0;
}