// 75.Sort Colors

#include <stdio.h>

void sortColors(int *nums, int numsSize) { // O(N) --- Dutch National Flag Algo

    int low = 0, mid = 0, high = numsSize - 1, temp;

    while (mid <= high) {
        if (nums[mid] == 0) {
            temp = nums[low];
            nums[low++] = nums[mid];
            nums[mid++] = temp;
        } else if (nums[mid] == 1)
            mid++;
        else {
            temp = nums[mid];
            nums[mid] = nums[high];
            nums[high--] = temp;
        }
    }
}

void sortColorsA(int *nums, int numsSize) { // O(2N)
    int zero, one, two, i;
    zero = one = two = 0;

    for (i = 0; i < numsSize; i++) {
        if (nums[i] == 0)
            zero++;
        else if (nums[i] == 1)
            one++;
        else
            two++;
    }

    for (i = 0; i < numsSize; i++) {
        if (zero > 0) {
            nums[i] = 0;
            zero--;
        } else if (one > 0) {
            nums[i] = 1;
            one--;
        } else {
            nums[i] = 2;
            two--;
        }
    }
}

void sortColorsB(int *nums, int numsSize) { // O(N*N)
    int i, j, temp;

    for (i = 0; i < numsSize; i++) {
        for (j = 0; j < numsSize - 1 - i; j++) {
            if (nums[j + 1] < nums[j]) {
                temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }
}

int main() {

    int i, nums[] = {0, 1, 2, 0, 1, 2};

    sortColors(nums, 6);

    for (i = 0; i < 6; i++)
        printf("%d ", nums[i]);

    return 0;
}