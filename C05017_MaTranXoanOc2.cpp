#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        scanf("%d %d",&n,&m);
        int a[n][m],b[n*m];
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                scanf("%d",&a[i][j]);
            }
        }
        int x=0;
        int c1=0,h1=0,h2=n-1,c2=m-1,dem=1;
        while(dem<=n*m){
            for(int i=c1;i<=c2 && dem<=n*m;i++){
                b[x++]=a[h1][i];
                dem++;
            }
            h1++;
            for(int i=h1;i<=h2  && dem<=n*m;i++){
                b[x++]=a[i][c2];
                dem++;
            }
            c2--;
            for(int i=c2;i>=c1 && dem<=n*m;i--){
                b[x++]=a[h2][i];
                dem++;
            }
            h2--;
            for(int i=h2;i>=h1 && dem<=n*m;i--){
                b[x++]=a[i][c1];
                dem++;
            }
            c1++;
        }
        for(int i=0;i<x;i++){
            printf("%d ",b[i]);
        }
        printf("\n");
    }
}