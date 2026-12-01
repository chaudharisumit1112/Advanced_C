//35. Search Insert Position

#include <stdio.h>

int searchInsert(int *nums, int numsSize, int target) {

    int low = 0, high = numsSize - 1;

    while (low <= high) {

        int mid = (high + low) / 2;             //low + (high-low)/2  to avoid integer overflow

        if (nums[mid] == target)
            return mid;
        else if (nums[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return low;
}

int main() {
    int nums[] = {1, 3, 5, 6};

    printf("%d", searchInsert(nums, 4, 5));
}