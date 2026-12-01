//217. Contains duplicate

#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

bool containsDuplicate(int* nums, int numsSize) {

    qsort(nums, numsSize, sizeof(int), compare);

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1])
            return true;
    }

    return false;
}

bool containsDuplicateB(int* nums, int numsSize) {
    int i,j;

    for(i=0;i<numsSize;i++){
        for(j=i+1;j<numsSize;j++){
            if(nums[i]==nums[j])
                return true;
        }
    }

    return false;
}

int main(){
    int nums[]={1,2,3,1};
    containsDuplicate ? printf("True") : printf("False");
}