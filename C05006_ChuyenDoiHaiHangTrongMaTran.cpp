#include<stdio.h>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int u,v;
    scanf("%d %d",&u,&v);
    u--;
    v--;
    for(int j=0;j<m;j++){
        int temp=a[u][j];
        a[u][j]=a[v][j];
        a[v][j]=temp;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}