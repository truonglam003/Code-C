#include<stdio.h>
int count[100000]={0};
int kogiam(int n){
    int dutrc=n%10;
    n/=10;
    while(n>0){
        int dusau=n%10;
        if(dutrc<dusau) return 0;
        dutrc=dusau;
        n/=10;
    }
    return 1;
}
int main(){
    int n,spt=0;
    int a[100];
    char kitu=' ';
    while(kitu!='\n'){
        scanf("%d",&n);
        a[spt++]=n;
        kitu=getchar();
    }
    int check=1;
    for(int i=0;i<spt;i++){
        for(int j=0;j<i;j++){
            if(a[i]==a[j]){
                check=0;
                break;
            }
        }
        if(check==1){
            for(int j=i+1;i<spt;i++){
                if(kogiam(a[i])){
                    count[a[i]]++;
                    printf("%d %d\n",a[i],count[a[i]]);
                }
            }
        }
    }
}