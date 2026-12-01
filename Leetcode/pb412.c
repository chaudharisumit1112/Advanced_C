//Fizz Buzz

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void strCpy(char *dest, char *src)
{
    int i = 0;

    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
}
char** fizzBuzz(int n, int* returnSize) {
    
    char **fizz=malloc(n*sizeof(char*));
    *returnSize=n;

    for(int i=1;i<=n;i++){
        if(i%3==0){
            if(i%5==0){
                fizz[i-1]=malloc(9*sizeof(char));
                strcpy(fizz[i-1],"FizzBuzz");       //predefined
            }else{
                fizz[i-1]=malloc(5*sizeof(char));
                strcpy(fizz[i-1],"Fizz");
            }
        }else if(i%5==0){
            fizz[i-1]=malloc(5*sizeof(char));
            strcpy(fizz[i-1],"Buzz");
        }else{ 
            fizz[i-1]=malloc(12*sizeof(char));
            sprintf(fizz[i-1], "%d", i);
        }
    }

    return fizz;
}
int main(){
    int i,n,returnSize;
    printf("Enter n: ");
    scanf("%d",&n);
    char **fizz=fizzBuzz(n,&returnSize);
    for(i=0;i<returnSize;i++){
        printf("%s ",fizz[i]);
    }

    for (int i = 0; i < returnSize; i++) {
        free(fizz[i]);
    }

    free(fizz);
    return 0;
}