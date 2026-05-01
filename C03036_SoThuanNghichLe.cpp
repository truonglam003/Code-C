#include<stdio.h>
long long thuannghich(long long n){
	long long lat=0,temp=n;
	while(n>0){
		lat=lat*10+n%10;
		n/=10;
	}
	return lat==temp;
}
int tongcs(long long n){
	int tong=0;
	while(n>0){
		tong+=n%10;
		n/=10;
	}
	return tong%2!=0;
}
int le(long long n){
	while(n>0){
		int du=n%10;
		if(du%2==0) return 0;
		n/=10;
	}
	return 1;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		long long n;
		scanf("%lld",&n);
		if(le(n) && thuannghich(n) && tongcs(n)) printf("YES\n");
		else printf("NO\n");
	}
	
}
