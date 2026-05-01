#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int chan=0,le=0,n;
        char c;
        while(scanf("%d%c",&n,&c)==2){
            if (n%2==0) chan++;
            else le++;
            if(c=='\n') break;
        }
        if((chan>le && (chan+le)%2==0) || (chan<le && (chan+le)%2!=0)) printf("YES\n");
        else printf("NO\n");
    }
}