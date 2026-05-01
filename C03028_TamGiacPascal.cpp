#include<stdio.h>
int gt(int n){
	if(n==0 || n==1) return 1;
	return n*gt(n-1);
}
int tohop(int n,int k){
	if(k==0 || k==n) return 1;
	return gt(n)/(gt(k)*gt(n-k));
}
int main(){
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			printf("%d ",tohop(i,j));
		}
		printf("\n");
	}
}
