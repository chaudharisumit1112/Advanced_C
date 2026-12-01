//How Many Numbers Are Smaller Than the Current Number

#include <stdio.h>
#include <stdlib.h>

int* smallerNumbersGruteForce(int* nums, int numsSize, int* returnSize) {
    int i,j,count,*smallerNumbers=malloc(numsSize*sizeof(int));

    *returnSize=numsSize;

    for(i=0;i<numsSize;i++){
        count=0;
        for(j=0;j<numsSize;j++){
            if(nums[i]>nums[j])
                count++;
        }
        smallerNumbers[i]=count;
    }
    return smallerNumbers;
}

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int i,j,count[101]={0},*smallerNumbers=malloc(numsSize*sizeof(int));

    *returnSize=numsSize;

    for(i=0;i<numsSize;i++)
        count[nums[i]]++;
    

    for(i=1;i<=100;i++)
        count[i]+=count[i-1];
    

    for(i=0;i<numsSize;i++){
        if(nums[i]==0)
            smallerNumbers[i]=0;
        else
            smallerNumbers[i]=count[nums[i]-1];
    }
    return smallerNumbers;
}

int main(){

    int returnSize,nums[] = {8,1,2,2,3};

    int *result=smallerNumbersThanCurrent(nums,5,&returnSize);
    for(int i= 0;i< returnSize ;i++){

        printf("%d ",*(result+i));
    }
    free(result);
    return 0;
}