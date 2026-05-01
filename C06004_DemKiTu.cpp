#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    char c[100];
    gets(c);
    int chucai=0,chuso=0,kitu=0;
    for(int i=0;i<strlen(c);i++){
        if(isalpha(c[i])) chucai++;
        else if(isdigit(c[i])) chuso++;
        else kitu++;
    }
    printf("%d %d %d\n",chucai,chuso,kitu);
    return 0;
}