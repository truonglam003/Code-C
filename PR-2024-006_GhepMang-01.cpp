#include<stdio.h>
#include<stdlib.h>
void ghepmang(int a[],int b[],int n,int m,int c[]){
    for(int i=0;i<n;i++){
        c[i]=a[i];
    }
    for(int j=0;j<m;j++){
        c[n+j]=b[j];
    }
}
int tang(const void *a,const void *b){
    int *x=(int*)a;
    int *y=(int*)b;
    return *x-*y;
}
int giam(const void *a,const void *b){
    int *x=(int *)a;
    int *y=(int *)b;
    return *y-*x;
}
void isT(int a[],int b[],int n,int m){
    int c[n+m];
    ghepmang(a,b,n,m,c);
    qsort(c,n+m,sizeof(int),tang);
    for(int i=0;i<n+m;i++){
        printf("%d ",c[i]);
    }
}
void isG(int a[],int b[],int n,int m){
    int c[n+m];
    ghepmang(a,b,n,m,c);
    qsort(c,n+m,sizeof(int),giam);
    for(int i=0;i<n+m;i++){
        printf("%d ",c[i]);
    }
}
void isF(int a[],int b[],int n,int m){
    int c[n+m];
    ghepmang(a,b,n,m,c);
    for(int i=0;i<n+m;i++){
        printf("%d ",c[i]);
    }
}
void isA(int a[],int b[],int n,int m){
    int c[n+m];
    ghepmang(b,a,m,n,c);
    for(int i=0;i<n+m;i++){
        printf("%d ",c[i]);
    }
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        char p;
        scanf("%d %d %c",&n,&m,&p);
        int a[n],b[m];
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        for(int j=0;j<m;j++){
            scanf("%d",&b[j]);
        }
        if(p=='T') isT(a,b,n,m);
        if(p=='G') isG(a,b,n,m);
        if(p=='F') isF(a,b,n,m);
        if(p=='A') isA(a,b,n,m);
    }
}