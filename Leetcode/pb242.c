//Valid Anagram

#include <stdio.h>
#include <stdbool.h>

bool isAnagram(char* s, char* t) {
    int i=0,flag=1;
    int chS[256]={0};
    int chT[256]={0};
    while(s[i]!=0){
        chS[s[i]]++;
        i++;
    }
    i=0;
    while(t[i]!=0){        
        chT[t[i]]++;
        i++;
    }
    
    for(i=0;i<256;i++){  
        if(chS[i]!=chT[i]){
            flag=0;
            break;
        }
    }
    
    return flag;
}

bool isAnagramOpt(char* s, char* t) {
    int i=0,flag=1;
    int freq[256]={0};
    while(s[i]!=0){
        freq[s[i]]++;
        i++;
    }
    i=0;
    while(t[i]!=0){        
        freq[t[i]]--;
        i++;
    }
    i=0;
    for(i=0;i<256;i++){  
        if(freq[i]!=0){
            flag=0;
            break;
        }
    }
    
    return flag;
}

int main(){

    char str1[] = "a";
    char str2[] = "ab";

    (isAnagramOpt(str1,str2)) ? printf("Is anagram") : printf("Not anagram");

    return 0;
}