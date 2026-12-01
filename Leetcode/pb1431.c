//Kids With the Greatest Number of Candies

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    int i,max= candies[0];
    *returnSize=candiesSize;
    bool *maxCandies=malloc(candiesSize*sizeof(maxCandies));

    for(i=1;i<candiesSize;i++){

        if(max<candies[i])
            max=candies[i];
    }

    for(i=0;i<candiesSize;i++){
        // if(candies[i]+extraCandies>=max)
        //     maxCandies[i]=true;
        // else
        //     maxCandies[i]=false;
        maxCandies[i] = (candies[i] + extraCandies >= max);
    }

    return maxCandies;
}

int main(){

    int returnSize,i,extraCandies=1,candiesSize=5,candies[]={4,2,1,1,2};

    bool *result=kidsWithCandies(candies,candiesSize,extraCandies,&returnSize);
    for(int i= 0;i< returnSize ;i++){

        printf("%s ", result[i] ? "true" : "false");;
    }
    free(result);
    return 0;
}