//387. First Unique Character in a String

#include <stdio.h>

int firstUniqChar(char* s) {
    
    int i=0,flag=1;
    int freq[256]={0};
    while(s[i]!=0){
        freq[s[i]]++;
        i++;
    }
    
    i=0;
    while(s[i]!=0){ 
        if(freq[s[i]]==1){
            return i;
        }
        i++;
    }
    
    return -1;
}

int main(){

    char str[] = "aabb";

    printf("%d",firstUniqChar(str));

    return 0;
}