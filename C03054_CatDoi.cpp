#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
void catdoi(char c[]){
    int cat=0;
    for(int i=0;i<strlen(c);i++){
        if(c[i]=='1') cat=1;
        else if(!(c[i]=='0' || c[i]=='8' || c[i]=='9')){
            cat=0;
            break;
        }
    }
    if(!cat){
        printf("INVALID\n");
        return;
    }
    cat=0;
    for(int i=0;i<strlen(c);i++){
        if(c[i]=='1'){
            printf("1");
            cat=1;
        }
        else if(cat!=0) printf("0");
    }
    printf("\n");
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[18];
        gets(c);
        catdoi(c);
    }
}