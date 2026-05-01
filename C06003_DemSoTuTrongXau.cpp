#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[200];
        gets(c);
        char *word=strtok(c," ");
        int dem=0;
        while(word!=NULL){
            dem++;
            word=strtok(NULL," ");
        }
        printf("%d\n",dem);
    }
    return 0;
}