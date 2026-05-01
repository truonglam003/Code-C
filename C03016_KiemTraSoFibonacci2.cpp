#include<stdio.h>
long long f[100];
long long fibo(long long n){
	if(n==0 || n==1) return 1;
	long long fn,fn1=1,fn2=0;
	for(int i=2;i<92;i++){
		fn=fn1+fn2;
		if(n==fn) return 1;
		fn2=fn1;
		fn1=fn;
	}
	return 0;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		long long n;
		scanf("%lld",&n);
		if(fibo(n)) printf("YES\n");
		else printf("NO\n");
	}
}

