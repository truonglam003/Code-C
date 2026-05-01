#include<stdio.h>
int main(){
    int u0,d,n;
    scanf("%d %d %d",&u0,&d,&n);
    int tong=u0,usau=u0;
    for(int i=1;i<n;i++){
        usau+=d;
        tong+=usau;
    }
    printf("%d\n",tong);
}