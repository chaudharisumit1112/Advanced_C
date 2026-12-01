//Running Sum of 1d Array

#include <stdio.h>
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int i,sum,*runningSum1;
    *returnSize=numsSize;

    runningSum1 = (int*)malloc(numsSize*sizeof(int));
    runningSum1[0]=nums[0];
    for(i=1;i<numsSize;i++){
        
        runningSum1[i]=runningSum1[i-1]+nums[i];
    }

    return runningSum1;
}

int main(){

    int returnSize,nums[] = {1,2,3,4};

    int *result=runningSum(nums,4,&returnSize);
    for(int i= 0;i< returnSize ;i++){

        printf("%d ",*(result+i));
    }
    free(result);
    return 0;
}