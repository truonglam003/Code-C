#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    for(int k=1;k<=t;k++){
        int n,m;
        scanf("%d %d",&n,&m);
        int a[n][m];
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                scanf("%d",&a[i][j]);
            }
        }
        int maxh=-1e9,maxc=-1e9,hang=0,cot=0;
        for(int i=0;i<n;i++){
            int tong=0;
            for(int j=0;j<m;j++){
                tong+=a[i][j];
            }
            if(tong>maxh){
                maxh=tong;
                hang=i;
            }
        }
        for(int j=0;j<m;j++){
            int tong=0;
            for(int i=0;i<n;i++){
                if(i!=hang) tong+=a[i][j];
            }
            if(tong>maxc){
                maxc=tong;
                cot=j;
            }
        }
        printf("Test %d:\n",k);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i!=hang && j!=cot) printf("%d ",a[i][j]);
            }
            printf("\n");
        }
    }
    
}