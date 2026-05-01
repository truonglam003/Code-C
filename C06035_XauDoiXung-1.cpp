#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[21];
        gets(c);
        int cnt=0,l=0,r=strlen(c)-1;
        while(l<=r){
            if(c[l]!=c[r]) cnt++;
            l++;
            r--;
        }
        if(cnt<=1) printf("YES\n");
        else printf("NO\n");
    }
}