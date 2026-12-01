//349. Intersection of Two Arrays

#include <stdio.h>
#include <stdlib.h>

int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    int i, j = 0;
    int *arr = malloc((nums1Size < nums2Size ? nums1Size : nums2Size) * sizeof(int));
    int freq[1001] = {0};

    for (i = 0; i < nums1Size; i++)
        freq[nums1[i]] = 1;

    // for (i = 0; i < nums2Size; i++)
    //     freq[nums2[i]] = 2;

    for (i = 0; i < nums2Size; i++) {       //nums1Size
        int x = nums2[i];                   //nums1[i]

        if (freq[x] == 1) {                 //==2
            arr[j++] = x;
            freq[x] = 0;
        }
    }

    *returnSize = j;
    return arr;
}

int main(){

    int i,*arr,nums1[]={4,9,5},nums2[]={9,4,9,8,4},returnSize;
    arr=intersection(nums1,3,nums2,5,&returnSize);
    for(i=0;i<returnSize;i++)
        printf("%d ",arr[i]);
        
    return 0;
}