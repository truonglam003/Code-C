#include<stdio.h>
#include<stdlib.h>
int cmpup(const void *a,const void *b){
    int *x=(int*)a;
    int *y=(int*)b;
    return *x-*y;
}
int cmpdown(const void *a,const void *b){
    int *x=(int*)a;
    int *y=(int*)b;
    return *y-*x;
}
int main(){
    int t;
    scanf("%d",&t);
    for(int k=0;k<t;k++){
        int n;
        scanf("%d",&n);
        int a[n],b[n],c[2*n];
        int m=0,p=1;
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        for(int i=0;i<n;i++){
            scanf("%d",&b[i]);
        }
        qsort(a,n,sizeof(int),cmpup);
        qsort(b,n,sizeof(int),cmpdown);
        for(int i=0;i<n;i++){
            c[m]=a[i];
            m+=2;
        }
        for(int i=0;i<n;i++){
            c[p]=b[i];
            p+=2;
        }
        printf("Test %d:\n",k+1);
        for(int i=0;i<2*n;i++){
            printf("%d ",c[i]);
        }
        printf("\n");
    }
}