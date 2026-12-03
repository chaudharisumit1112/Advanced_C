//A21 - WAP to replace each string of one or more blanks by a single blank

#include <stdio.h>

void replace_blank(char *str){
    int i,j,flag=0;
    for(i=0,j=0;str[i]!=0;i++){
        if(str[i]!=' '){
            str[j++]=str[i];
            flag=1;
        }else if(str[i]==' '&&flag){
            str[j++]=str[i];
            flag=0;
        }
    }
    str[j]='\0';
}

int main()
{
    char str[200];
    
    printf("Enter the string with more spaces in between two words\n");
    scanf("%[^\n]", str);
    
    replace_blank(str);
    
    printf("%s\n", str);
}