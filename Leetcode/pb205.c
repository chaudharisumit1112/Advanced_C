//205. Isomorphic Strings

#include <stdio.h>
#include <stdbool.h>

bool isIsomorphicIndex(char* s, char* t) {
    int i,indexS[128]={0},indexT[128]={0};

    for(i=0;s[i]!=0;i++){

        if(indexS[s[i]] != indexT[t[i]])
            return false;

        indexS[s[i]]=i+1,indexT[t[i]]=i+1;        
    }

    return true;
}

bool isIsomorphicMap(char* s, char* t) {
    int i,mapS[128]={0},mapT[128]={0};
    char a,b;

    for(i=0;s[i]!=0;i++){

        a=s[i],b=t[i];

        if(mapS[a]!=0 && mapS[a]!=b)
            return false;

        if(mapT[b]!=0 && mapT[b]!=a)
            return false;

        mapS[a]=b,mapT[b]=a;        
    }

    return true;
}

int main(){

    char s[]="egg",t[]="all";
    
    (isIsomorphicMap(s,t)) ? printf("True") : printf("False");
    
    return 0;
}