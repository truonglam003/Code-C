#include<stdio.h>
int main(){
	int t;
	scanf("%d",&t);
	long long tong=0;
	while(t--){
		int n;
		scanf("%d",&n);
		for(int i=2;i*i<=n;i++){
			while(n%i==0){
				tong+=i;
				n/=i;
			}
		}
		if(n>1) tong+=n;
	}
	printf("%lld\n",tong);
}
