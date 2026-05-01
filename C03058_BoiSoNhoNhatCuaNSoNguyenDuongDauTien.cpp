#include<stdio.h>
long long ucln(long long a,long long b){
	while(b!=0){
		long long c=a%b;
		a=b;
		b=c;
	}
	return a;
}
long long bcnn(long long a,long long b){
	return a*b/ucln(a,b);
}
long long uocnn(int n){
	long long uoc=1;
	for(int i=2;i<=n;i++){
		uoc=bcnn(uoc,i);
	}
	return uoc;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int n;
		scanf("%d",&n);
		printf("%lld\n",uocnn(n));
	}
}
