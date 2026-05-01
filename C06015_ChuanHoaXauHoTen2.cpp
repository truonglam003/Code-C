#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[51];
        gets(c);
        for(int i=0;i<strlen(c);i++){
            if(i==0 || c[i-1]==' ') c[i]=toupper(c[i]);
            else c[i]=tolower(c[i]);
        }
        char a[100][100];
        int n=0;
        char *token=strtok(c," ");
        while(token!=NULL){
            strcpy(a[n++],token);
            token=strtok(NULL," ");   
        }
        for(int i=1;i<n;i++){
            printf("%s",a[i]);
            if(i<n-1) printf(" ");
        }
        printf(", ");
        for(int i=0;a[0][i];i++){
            a[0][i]=toupper(a[0][i]);
        }
        for(int i=0;i<1;i++){
            printf("%s\n",a[i]);
        }
    }
}