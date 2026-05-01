#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int lat(char c[]){
    for(int i=0;i<strlen(c)/2;i++){
        if(c[i]!=c[strlen(c)-i-1]) return 0;
    }
    return 1;
}
int startend(char c[]){
    if(c[0]=='8' && c[strlen(c)-1]=='8') return 1;
    else return 0;
}
int tongcs(char c[]){
    int tong=0;
    for(int i=0;i<strlen(c);i++){
        tong+=c[i]-'0';
    }
    if(tong%10==0) return 1;
    else return 0;
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[500];
        gets(c);
        if(lat(c) && startend(c) && tongcs(c)) printf("YES\n");
        else printf("NO\n");
    }
}