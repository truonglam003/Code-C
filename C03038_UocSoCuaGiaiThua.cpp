#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,p;
        scanf("%d %d",&n,&p);
        int count=0;
        for(int i=1;i<=n/p;i++){
            int temp=p*i;
            while(temp%p==0){
                temp/=p;
                count++;
            }
        }
        printf("%d\n",count);
    }
}