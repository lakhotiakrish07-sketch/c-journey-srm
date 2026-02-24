#include <stdio.h>
//to find length of name 


int main(){
    char name [20];
    printf("enter your name ");
    scanf("%s",name);
    for(int i=0;name[i]!='\0';i++){
        printf("%c",name[i]);
    
    printf("the length of %s is %d",name,i+1);
    }
    return 0;
}


