#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int cnt[256]={0};
int main(){
    char c[1000];
    gets(c);
    for(int i=0;i<strlen(c);i++){
        c[i]=tolower(c[i]);
    }
    char a[1000][100];
    int n=0;
    char *word=strtok(c," ");
    while(word!=NULL){
        strcpy(a[n],word);
        n++;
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
        if(check){
            int dem=1;
            for(int j=i+1;j<n;j++){
                if(strcmp(a[i],a[j])==0) dem++;
            }
            printf("%s %d\n",a[i],dem);
        }
    }
}