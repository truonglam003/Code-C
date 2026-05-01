#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    char c[100],a[100][100];
    gets(c);
    int n=0;
    char *word=strtok(c," ");
    while(word!=NULL){
        strcpy(a[n++],word);
        word=strtok(NULL," ");
    }
    for(int i=0;i<n;i++){
        int check=1;
        for(int j=0;j<i;j++){
            if(strcmp(a[i],a[j])==0){
                check=0;
                break;
            }
        }
        if(check) printf("%s ",a[i]);
    }
}