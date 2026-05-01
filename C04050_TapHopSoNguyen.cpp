#include<stdio.h>
int A[1000]={0};
int B[1000]={0};
int main(){
	int n,m;
	scanf("%d %d",&n,&m);
	int a[n],b[m];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<m;i++){
		scanf("%d",&b[i]);
	}
	for(int i=0;i<n;i++) A[a[i]]=1;
	for(int i=0;i<m;i++) B[b[i]]=1;
	for(int i=0;i<1000;i++){
		if(A[i] && B[i]) printf("%d ",i);
	}
	printf("\n");
	for(int i=0;i<1000;i++){
	    if(A[i] && !B[i]) printf("%d ",i);
	}
	printf("\n");
	for(int i=0;i<1000;i++){
        if(!A[i] && B[i]) printf("%d ",i);
	}
	printf("\n");
}
