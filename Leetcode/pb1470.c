//Shuffle the Array

#include <stdio.h>
#include <stdlib.h>

int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    
    int i,*shuffle=malloc(numsSize*sizeof(int));
    // int i,j=1,temp,*shuffle=malloc(numsSize*sizeof(int));
    *returnSize=numsSize;

    // shuffle[0]=nums[0];
    // shuffle[n*2-1]=nums[n*2-1];

    // for(i=1;i<n*2-1;i+=2){
    //     temp=nums[j];
    //     shuffle[i]=nums[n+i-j];
    //     shuffle[i+1]=temp;
    //     j++;
    // }
    for(i=0;i<n;i++){

        shuffle[2*i]=nums[i];
        shuffle[2*i+1]=nums[n+i];
    }

    return shuffle;
}

int main(){

    int returnSize,nums[] = {1,2,3,4,4,3,2,1};

    int *result=shuffle(nums,8,4,&returnSize);
    for(int i= 0;i< returnSize ;i++){

        printf("%d ",*(result+i));
    }
    free(result);
    return 0;
}