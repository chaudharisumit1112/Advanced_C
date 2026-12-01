//283. Move Zeroes

#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int j = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
            j++;
        }
    }
}

void moveZeroesB(int* nums, int numsSize) {
    int i,j;
    for(i=0;i<numsSize;i++){
        for(j=i+1;j<numsSize;j++){
            if(nums[i]!=0)
                break;
            if(nums[i]==0 && nums[j]!=0){
                nums[i]=nums[j];
                nums[j]=0;
                break;
            }
        }
    }
}

int main(){
    int numsSize,nums[] = {2,7,0,0,11,0,15};
    numsSize=sizeof(nums)/sizeof(nums[0]);
    moveZeroes(nums,numsSize);
    for(int i= 0;i< numsSize ;i++){

        printf("%d ",nums[i]);
    }

    return 0;
}