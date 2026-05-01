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
int snt(int n){
    if(n<2) return 0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return 0;
    }
    return 1;
}
int checksnt(char c[]){
    for(int i=0;i<strlen(c);i++){
        if(!(snt(c[i]-'0'))) return 0;
    }
    return 1;
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[500];
        gets(c);
        if(lat(c) && checksnt(c)) printf("YES\n");
        else printf("NO\n");
    }
}