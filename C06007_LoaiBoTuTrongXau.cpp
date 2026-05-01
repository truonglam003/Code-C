#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    char c[100],d[100],a[1000][100];
    gets(c);
    gets(d);
    int n=0;
    char *word=strtok(c," ");
    while(word!=NULL){
        strcpy(a[n++],word);
        word=strtok(NULL," ");
    }
    for(int i=0;i<n;i++){
        if(strcmp(a[i],d)!=0) printf("%s ",a[i]);
    }
}