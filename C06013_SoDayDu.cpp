#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int kitu(char c[]){
    if(c[0]=='0') return 0;
    for(int i=0;i<strlen(c);i++){
        if(!isdigit(c[i])) return 0;
    }
    return 1;
}
int daydu(char c[]){
    int cnt[10]={0};
    for(int i=0;i<strlen(c);i++){
        if(isdigit(c[i])) cnt[c[i]-'0']++;
    }
    for(int i=0;i<10;i++){
        if(cnt[i]==0) return 0;
    }
    return 1;
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[1000];
        gets(c);
        if(!kitu(c)) printf("INVALID\n");
        else if(daydu(c)) printf("YES\n");
        else printf("NO\n");
    }
}