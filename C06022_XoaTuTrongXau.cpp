#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
char* strlwr(char c[]){
    for(int i=0;i<strlen(c);i++){
        c[i]=tolower(c[i]);
    }
    return c;
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    for(int k=1;k<=t;k++){
        char c[1000],d[1000],a[1000][1000],b[1000][1000];
        gets(c);
        gets(d);
        int n=0,j=0;
        char *word=strtok(c," ");
        while(word!=NULL){
            strcpy(a[n++],word);
            strcpy(b[j++],word);
            word=strtok(NULL," ");
        }
        printf("Test %d: ",k);
        for(int i=0;i<n;i++){
            if(strcmp(strlwr(b[i]),strlwr(d))!=0) printf("%s ",a[i]); 
        }
        printf("\n");
    }
}