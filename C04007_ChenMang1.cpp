#include<stdio.h>
void chen(int n,int m,int a[],int b[],int k){
	int phu[n];
	for(int i=k;i<n;i++){
		phu[i]=a[i];
	}
	for(int i=k;i<n+m;i++){
		a[i-k]=a[i];
	}
	for(int i=0;i<k;i++){
		a[n-m+k-i]=phu[i];
	}
}
int main(){
	int n,m;
	scanf("%d %d",&n,&m);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	int b[m];
	for(int i=0;i<m;i++){
		scanf("%d",&b[i]);
	}
	int k;
	scanf("%d",&k);
	chen(n,m,a,b,k);
	for(int i=0;i<n+m;i++){
		printf("%d ",i);
	}
	printf("\n");
}
