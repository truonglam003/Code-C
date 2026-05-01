#include<stdio.h>
long long ucln(long long a,long long b){
    while(b!=0){
        long long c=a%b;
        a=b;
        b=c;
    }
    return a;
}
long long bcnn(long long a,long long b){
    return a*b/ucln(a,b);
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int a,b;
        scanf("%d %d",&a,&b);
        long long boi=1;
        for(int i=a;i<=b;i++){
            boi=bcnn(boi,i);
        }
        printf("%lld\n",boi);
    }
}