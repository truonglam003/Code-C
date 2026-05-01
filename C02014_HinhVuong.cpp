#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m=2*n-1;
    int a[m][m];
    int h1=0,h2=m-1,c1=0,c2=m-1,dem=0;
    while(dem<m*m){
        for(int i=c1;i<=c2;i++){
            a[h1][i]=n;
            dem++;
        }
        h1++;
        for(int i=h1;i<=h2;i++){
            a[i][c2]=n;
            dem++;
        }
        c2--;
        for(int i=c2;i>=c1;i--){
            a[h2][i]=n;
            dem++;
        }
        h2--;
        for(int i=h2;i>=h1;i--){
            a[i][c1]=n;
            dem++;
        }
        c1++;
        n--;
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
}