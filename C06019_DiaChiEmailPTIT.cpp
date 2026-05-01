#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    char c[51];
    gets(c);
    char a[100];
    int n=0;
    for(int i=0;i<strlen(c);i++){
        if(i==0 || (c[i-1]==' ' && isalpha(c[i]))){
            c[i]=tolower(c[i]);
            a[n++]=c[i];
        }
    }
    a[n]='\0';
    char *tucuoi;
    char *token=strtok(c," ");
    while(token!=NULL){
        tucuoi=token;
        token=strtok(NULL," ");
    }
    for(int i=0;i<n;i++){
        printf("%c",a[i]);
    }
    for(int i=1;i<strlen(tucuoi);i++){
        printf("%c",tolower(tucuoi[i]));
    }
    printf("@ptit.edu.vn");
}