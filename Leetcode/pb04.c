// 4. Median of Two Sorted Arrays

#include <limits.h>
#include <stdio.h>

double findMedianSortedArraysBS(int *nums1, int nums1Size, int *nums2,
                                int nums2Size) {
    int total = nums1Size + nums2Size, half = (nums1Size + nums2Size + 1) / 2,
        low = 0, high;
    if (nums2Size < nums1Size)
        return findMedianSortedArraysBS(nums2, nums2Size, nums1, nums1Size);

    high = nums1Size;

    while (low <= high) {
        int mid1 = (low + high) / 2;
        int mid2 = half - mid1;
        int l1 = INT_MIN, l2 = INT_MIN;
        int r1 = INT_MAX, r2 = INT_MAX;
        if (mid1 < nums1Size)
            r1 = nums1[mid1];
        if (mid2 < nums2Size)
            r2 = nums2[mid2];
        if (mid1 > 0)
            l1 = nums1[mid1 - 1];
        if (mid2 > 0)
            l2 = nums2[mid2 - 1];
        if (l1 <= r2 && l2 <= r1) {
            if (total % 2)
                return ((l1 > l2) ? l1 : l2);
            return ((double)(l1 > l2 ? l1 : l2) + (r1 < r2 ? r1 : r2)) / 2.0;
        } else if (l1 > r2)
            high = mid1 - 1;
        else
            low = mid1 + 1;
    }
    return 0;
}

double findMedianSortedArrays(int *nums1, int nums1Size, int *nums2,
                              int nums2Size) {
    int i = 0, j = 0, k = 0, mergeSize = nums1Size + nums2Size;
    int mergedArr[mergeSize];
    while (i < nums1Size && j < nums2Size) {
        if (nums1[i] > nums2[j])
            mergedArr[k++] = nums2[j++];
        else
            mergedArr[k++] = nums1[i++];
    }

    while (i < nums1Size)
        mergedArr[k++] = nums1[i++];

    while (j < nums2Size)
        mergedArr[k++] = nums2[j++];

    if (mergeSize % 2)
        return mergedArr[mergeSize / 2];

    return ((mergedArr[mergeSize / 2 - 1] + mergedArr[mergeSize / 2]) / 2.0);
}

int main() {
    int nums1[] = {1, 2}, nums2[] = {3, 4};
    printf("%f", findMedianSortedArraysBS(nums1, 2, nums2, 2));
}