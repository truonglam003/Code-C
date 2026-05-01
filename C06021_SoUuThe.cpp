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
int uuthe(char c[]){
    int chan=0,le=0;
    for(int i=0;i<strlen(c);i++){
        if((c[i]-'0')%2==0) chan++;
        else le++;
    }
    if(((chan+le)%2==0 && chan>le) || ((chan+le)%2!=0 && chan<le)) return 1;
    else return 0;
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[1000];
        gets(c);
        if(!kitu(c)) printf("INVALID\n");
        else if(uuthe(c)) printf("YES\n");
        else printf("NO\n");
    }
}