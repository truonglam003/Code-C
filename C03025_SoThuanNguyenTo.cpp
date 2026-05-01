#include<stdio.h>
int snt(int n){
    if(n<2) return 0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return 0;
    }
    return 1;
}
int tongcs(int n){
    int tong=0;
    while(n>0){
        tong+=n%10;
        n/=10;
    }
    if(snt(tong)) return 1;
    else return 0;
}
int chuso(int n){
    while(n>0){
        int du=n%10;
        if(!snt(du)) return 0;
        n/=10;
    }
    return 1;
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int a,b;
        scanf("%d %d",&a,&b);
        int dem=0;
        for(int i=a;i<=b;i++){
            if(snt(i) && tongcs(i) && chuso(i)) dem++;
        }
        printf("%d\n",dem);
    }
}