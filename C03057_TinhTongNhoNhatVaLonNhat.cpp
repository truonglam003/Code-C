#include<stdio.h>
#include<math.h>
long long max(long long a){
    long long b=a;
    int count=0;
    while(b>0){
        if(b%10==5) a+=(long long)pow(10,count);
        b/=10;
        count++;
    }
    return a;
}
long long min(long long a){
    long long b=a;
    int count=0;
    while(b>0){
        if(b%10==6) a-=(long long)pow(10,count);
        b/=10;
        count++;
    }
    return a;
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        long long a,b;
        scanf("%lld %lld",&a,&b);
        printf("%lld %lld\n",min(a)+min(b),max(a)+max(b));
    }
}