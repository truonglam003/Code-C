#include<stdio.h>
int checkFibo(long long n){
	if(n==0||n==1) return 1;
	int fn1=1,fn2=0;
	for(int i=2;i<=92;i++){
		long long fn=fn1+fn2;
		if(n==fn) return 1;
		fn2=fn1;
		fn1=fn;
	}
	return 0;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",checkFibo(n));
}
