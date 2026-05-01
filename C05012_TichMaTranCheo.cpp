#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    for(int x=1;x<=t;x++){
        int n;
        scanf("%d",&n);
        int a[n][n],b[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(a[i]>=a[j]) a[i][j]=j+1;
                else a[i][j]=0;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                b[i][j]=0;
                for(int k=0;k<n;k++){
                    b[i][j]+=a[i][k]*a[j][k];
                }
            }
        }
        printf("Test %d:\n",x);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                printf("%d ",b[i][j]);
            }
            printf("\n");
        }
    }
}