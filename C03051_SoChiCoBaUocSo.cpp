#include<stdio.h>
long long snt(long long n){
	if(n<2) return 0;
	for(long long i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		long long a,b;
		int dem=0;
		scanf("%lld %lld",&a,&b);
        for(long long i=a;i*i<=b;i++){
        	if(snt(i)) dem++;
		}
		printf("%d\n",dem);
	}
}
