#include<stdio.h>
long long uocnt(long long n){
	long long max=-1;
	while(n%2==0){
		max=2;
		n/=2;
	} 
	for(long long i=3;i*i<=n;i+=2){
		while(n%i==0){
			max=i;
			n/=i;
		}
	}
	if(n>1) max=n;
	return max;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		long long n;
		scanf("%lld",&n);
		printf("%lld\n",uocnt(n));
	}
}
