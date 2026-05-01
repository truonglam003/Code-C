#include<stdio.h>
int snt(int n){
    if(n<2) return 0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return 0;
    }
    return 1;
}
int check(int n){
    int temp=n;
    int lat=0;
    while(n>0){
        lat=lat*10+n%10;
        n/=10;
    }
    if(snt(lat) && snt(temp)) return 1;
    else return 0;
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        if(check(n)) printf("1 ");
        else printf("0 ");
    }
}