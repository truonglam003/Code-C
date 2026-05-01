#include<stdio.h>
int sochan(long long n){
	if(n%2==0) return 1;
	else return 0;
}
int chusochan(long long n){
	while(n>0){
		int du=n%10;
		if(du%2!=0) return 0;
		n/=10;
	}
	return 1;
}
int main(){
	int t;
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
		long long n;
		scanf("%lld",&n);
		if(sochan(n) && chusochan(n)) printf("YES\n");
		else printf("NO\n");
	}
}
