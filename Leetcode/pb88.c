// 88. Merge Sorted Array

#include <stdio.h>

void merge(int *nums1, int nums1Size, int m, int *nums2, int nums2Size, int n) {
    int i = m - 1, j = n - 1, k = m + n - 1;

    while (i >= 0 && j >= 0) {
        if (nums1[i] > nums2[j])
            nums1[k--] = nums1[i--];
        else
            nums1[k--] = nums2[j--];
    }

    while (j >= 0)
        nums1[k--] = nums2[j--];
}

void mergeB(int *nums1, int nums1Size, int m, int *nums2, int nums2Size,
            int n) {

    int i, j = 0, temp;

    for (i = m; i < nums1Size; i++)
        nums1[i] = nums2[j++];

    for (i = 0; i < nums1Size; i++) {
        for (j = 0; j < nums1Size - 1 - i; j++) {
            if (nums1[j] > nums1[j + 1]) {
                temp = nums1[j];
                nums1[j] = nums1[j + 1];
                nums1[j + 1] = temp;
            }
        }
    }
}

int main() {
    int m = 3, n = 3, i;

    int nums1[] = {1, 2, 3, 0, 0, 0}, nums2[] = {2, 5, 6};

    mergeB(nums1, 6, m, nums2, n, n);

    printf("Merged array: ");
    for (i = 0; i < m + n; i++)
        printf("%d ", nums1[i]);

    return 0;
}